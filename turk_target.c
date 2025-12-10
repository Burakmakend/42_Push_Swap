/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_target.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 03:30:46 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/10 02:29:10 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static struct s_num_box	*find_min(struct s_num_box *stack)
{
	long				min_val;
	struct s_num_box	*min_node;

	min_val = 2147483648;
	min_node = NULL;
	while (stack)
	{
		if (stack->num_value < min_val)
		{
			min_val = stack->num_value;
			min_node = stack;
		}
		stack = stack->next_box;
	}
	return (min_node);
}

static struct s_num_box	*find_max(struct s_num_box *stack)
{
	long				max_val;
	struct s_num_box	*max_node;

	max_val = -2147483649;
	max_node = NULL;
	while (stack)
	{
		if (stack->num_value > max_val)
		{
			max_val = stack->num_value;
			max_node = stack;
		}
		stack = stack->next_box;
	}
	return (max_node);
}

void	set_target_b(struct s_num_box *a, struct s_num_box *b)
{
	struct s_num_box	*curr_a;
	struct s_num_box	*target;
	long				best_match;

	while (b)
	{
		best_match = 2147483648;
		curr_a = a;
		while (curr_a)
		{
			if (curr_a->num_value > b->num_value
				&& curr_a->num_value < best_match)
			{
				best_match = curr_a->num_value;
				target = curr_a;
			}
			curr_a = curr_a->next_box;
		}
		if (best_match == 2147483648)
			b->target_node = find_min(a);
		else
			b->target_node = target;
		b = b->next_box;
	}
}

void	set_target_a(struct s_num_box *a, struct s_num_box *b)
{
	struct s_num_box	*curr_b;
	struct s_num_box	*target;
	long				best_match;

	while (a)
	{
		best_match = -2147483649;
		curr_b = b;
		while (curr_b)
		{
			if (curr_b->num_value < a->num_value
				&& curr_b->num_value > best_match)
			{
				best_match = curr_b->num_value;
				target = curr_b;
			}
			curr_b = curr_b->next_box;
		}
		if (best_match == -2147483649)
			a->target_node = find_max(b);
		else
			a->target_node = target;
		a = a->next_box;
	}
}

struct s_num_box	*get_cheapest(struct s_num_box *stack)
{
	if (!stack)
		return (NULL);
	while (stack)
	{
		if (stack->cheapest)
			return (stack);
		stack = stack->next_box;
	}
	return (NULL);
}
