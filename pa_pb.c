/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 02:59:31 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/10 02:26:41 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "push_swap.h"

static void	push(struct s_num_box **dest, struct s_num_box **src)
{
	struct s_num_box	*tmp;

	if (!(*src))
		return ;
	tmp = *src;
	*src = (*src)->next_box;
	if (*src)
		(*src)->prev_box = NULL;
	tmp->prev_box = NULL;
	if (!(*dest))
	{
		*dest = tmp;
		tmp->next_box = NULL;
	}
	else
	{
		tmp->next_box = *dest;
		(*dest)->prev_box = tmp;
		*dest = tmp;
	}
}

void	pa(struct s_num_box **stack_a, struct s_num_box **stack_b)
{
	push(stack_a, stack_b);
	write(1, "pa\n", 3);
}

void	pb(struct s_num_box **stack_a, struct s_num_box **stack_b)
{
	push(stack_b, stack_a);
	write(1, "pb\n", 3);
}
