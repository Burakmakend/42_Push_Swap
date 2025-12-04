/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra_rb_rr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 03:01:52 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/04 03:02:20 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(struct s_num_box **stack)
{
	struct s_num_box	*last_node;
	struct s_num_box	*tmp;

	if (!stack || !(*stack) || !(*stack)->next_box)
		return ;
	tmp = *stack;
	*stack = (*stack)->next_box;
	(*stack)->prev_box = NULL;
	last_node = find_last_box(*stack);
	last_node->next_box = tmp;
	tmp->prev_box = last_node;
	tmp->next_box = NULL;
}

void	ra(struct s_num_box **stack_a)
{
	rotate(stack_a);
	write(1, "ra\n", 3);
}

void	rb(struct s_num_box **stack_b)
{
	rotate(stack_b);
	write(1, "rb\n", 3);
}

void	rr(struct s_num_box **stack_a, struct s_num_box **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
	write(1, "rr\n", 3);
}
