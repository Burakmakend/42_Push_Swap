/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_algo.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 03:36:07 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/09 06:02:57 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	finish_rotation(struct s_num_box **stack,
						struct s_num_box *top_node,
						char stack_name)
{
	while (*stack != top_node)
	{
		if (stack_name == 'a')
		{
			if (top_node->is_up)
				ra(stack);
			else
				rra(stack);
		}
		else if (stack_name == 'b')
		{
			if (top_node->is_up)
				rb(stack);
			else
				rrb(stack);
		}
	}
}

static void	move_a_to_b(struct s_num_box **a, struct s_num_box **b)
{
	struct s_num_box	*cheapest_node;

	cheapest_node = get_cheapest(*a);
	if (cheapest_node->is_up && cheapest_node->target_node->is_up)
	{
		while (*b != cheapest_node->target_node && *a != cheapest_node)
			rr(a, b);
		current_index(*a);
		current_index(*b);
	}
	else if (!(cheapest_node->is_up)
		&& !(cheapest_node->target_node->is_up))
	{
		while (*b != cheapest_node->target_node && *a != cheapest_node)
			rrr(a, b);
		current_index(*a);
		current_index(*b);
	}
	finish_rotation(a, cheapest_node, 'a');
	finish_rotation(b, cheapest_node->target_node, 'b');
	pb(a, b);
}

static void	move_b_to_a(struct s_num_box **a, struct s_num_box **b)
{
	finish_rotation(a, (*b)->target_node, 'a');
	pa(a, b);
}

static void	min_on_top(struct s_num_box **a)
{
	struct s_num_box	*min_node;
	struct s_num_box	*tmp;
	long				min_val;

	min_node = *a;
	while (min_node)
	{
		tmp = *a;
		min_val = 2147483648;
		while (tmp)
		{
			if (tmp->num_value < min_val)
				min_val = tmp->num_value;
			tmp = tmp->next_box;
		}
		if (min_node->num_value == min_val)
			break ;
		min_node = min_node->next_box;
	}
	if (min_node->is_up)
		while (*a != min_node)
			ra(a);
	else
		while (*a != min_node)
			rra(a);
}

void	sort_stacks(struct s_num_box **a, struct s_num_box **b)
{
	int					len_a;
	struct s_num_box	*tmp;

	len_a = 0;
	tmp = *a;
	while (tmp && ++len_a)
		tmp = tmp->next_box;
	if (len_a-- > 3 && !is_sorted(*a))
		pb(a, b);
	if (len_a-- > 3 && !is_sorted(*a))
		pb(a, b);
	while (len_a-- > 3 && !is_sorted(*a))
	{
		init_nodes_a(*a, *b);
		move_a_to_b(a, b);
	}
	tiny_sort(a);
	while (*b)
	{
		init_nodes_b(*a, *b);
		move_b_to_a(a, b);
	}
	current_index(*a);
	min_on_top(a);
}
