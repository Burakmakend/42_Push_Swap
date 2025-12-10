/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 03:15:07 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/10 03:51:46 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

int	stack_len(struct s_num_box *stack)
{
	int	count;

	count = 0;
	while (stack)
	{
		count++;
		stack = stack->next_box;
	}
	return (count);
}

int	is_sorted(struct s_num_box *stack)
{
	if (!stack)
		return (1);
	while (stack->next_box)
	{
		if (stack->num_value > stack->next_box->num_value)
			return (0);
		stack = stack->next_box;
	}
	return (1);
}

static struct s_num_box	*find_highest(struct s_num_box *stack)
{
	int					highest;
	struct s_num_box	*highest_node;

	if (!stack)
		return (NULL);
	highest = MIN_INT;
	highest_node = NULL;
	while (stack)
	{
		if (stack->num_value > highest)
		{
			highest = stack->num_value;
			highest_node = stack;
		}
		stack = stack->next_box;
	}
	return (highest_node);
}

void	tiny_sort(struct s_num_box **stack)
{
	struct s_num_box	*highest_node;

	highest_node = find_highest(*stack);
	if (*stack == highest_node)
		ra(stack);
	else if ((*stack)->next_box == highest_node)
		rra(stack);
	if ((*stack)->num_value > (*stack)->next_box->num_value)
		sa(stack);
}
