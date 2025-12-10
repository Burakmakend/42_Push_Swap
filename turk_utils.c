/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 03:29:49 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/10 02:28:59 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

void	current_index(struct s_num_box *stack)
{
	int					i;
	int					median;
	struct s_num_box	*tmp;

	i = 0;
	if (!stack)
		return ;
	median = 0;
	tmp = stack;
	while (tmp)
	{
		median++;
		tmp = tmp->next_box;
	}
	median = median / 2;
	while (stack)
	{
		stack->num_i = i;
		if (i <= median)
			stack->is_up = 1;
		else
			stack->is_up = 0;
		stack = stack->next_box;
		i++;
	}
}

void	set_cheapest(struct s_num_box *stack)
{
	long				cheapest_val;
	struct s_num_box	*cheapest_node;

	if (!stack)
		return ;
	cheapest_val = 2147483648;
	cheapest_node = NULL;
	while (stack)
	{
		if (stack->push_cost < cheapest_val)
		{
			cheapest_val = stack->push_cost;
			cheapest_node = stack;
		}
		stack = stack->next_box;
	}
	if (cheapest_node)
		cheapest_node->cheapest = 1;
}

void	cost_analysis_a(struct s_num_box *a, struct s_num_box *b)
{
	int	len_a;
	int	len_b;

	len_a = stack_len(a);
	len_b = stack_len(b);
	while (a)
	{
		a->push_cost = a->num_i;
		if (!(a->is_up))
			a->push_cost = len_a - (a->num_i);
		if (a->target_node)
		{
			if (a->target_node->is_up)
				a->push_cost += a->target_node->num_i;
			else
				a->push_cost += len_b - (a->target_node->num_i);
		}
		a = a->next_box;
	}
}

void	init_nodes_a(struct s_num_box *a, struct s_num_box *b)
{
	current_index(a);
	current_index(b);
	set_target_a(a, b);
	cost_analysis_a(a, b);
	set_cheapest(a);
}

void	init_nodes_b(struct s_num_box *a, struct s_num_box *b)
{
	current_index(a);
	current_index(b);
	set_target_b(a, b);
}
