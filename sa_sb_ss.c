/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa_sb_ss.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 02:40:26 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/09 00:04:29 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	change_top(struct s_num_box *stack)
{
	int	tmp_value;
	int	tmp_i;

	if (!stack || !stack->next_box)
		return ;
	tmp_value = stack->num_value;
	tmp_i = stack->num_i;
	stack->num_value = stack->next_box->num_value;
	stack->num_i = stack->next_box->num_i;
	stack->next_box->num_value = tmp_value;
	stack->next_box->num_i = tmp_i;
}

void	sa(struct s_num_box **stack_a)
{
	change_top(*stack_a);
	write(1, "sa\n", 3);
}

void	sb(struct s_num_box **stack_b)
{
	change_top(*stack_b);
	write(1, "sb\n", 3);
}

void	ss(struct s_num_box **stack_a, struct s_num_box **stack_b)
{
	change_top(*stack_a);
	change_top(*stack_b);
	write(1, "ss\n", 3);
}
