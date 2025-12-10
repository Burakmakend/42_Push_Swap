/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra_rrb_rrr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 03:03:53 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/10 02:26:41 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "push_swap.h"

static void	reverse_rotate(struct s_num_box **stack)
{
	struct s_num_box	*last;
	struct s_num_box	*second_last;

	if (!stack || !(*stack) || !(*stack)->next_box)
		return ;
	last = find_last_box(*stack);
	second_last = last->prev_box;
	second_last->next_box = NULL;
	last->prev_box = NULL;
	last->next_box = *stack;
	(*stack)->prev_box = last;
	*stack = last;
}

void	rra(struct s_num_box **stack_a)
{
	reverse_rotate(stack_a);
	write(1, "rra\n", 4);
}

void	rrb(struct s_num_box **stack_b)
{
	reverse_rotate(stack_b);
	write(1, "rrb\n", 4);
}

void	rrr(struct s_num_box **stack_a, struct s_num_box **stack_b)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
	write(1, "rrr\n", 4);
}
