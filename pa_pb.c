/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 02:59:31 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/04 03:00:23 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(struct s_num_box **dest, struct s_num_box **src)
{
	struct s_num_box	*node_to_move;

	if (!(*src)) 
		return ;
	
	node_to_move = *src; 
	*src = (*src)->next_box; 

	if (*src) 
		(*src)->prev_box = NULL;

	node_to_move->prev_box = NULL; 
	
	if (!(*dest)) 
	{
		*dest = node_to_move;
		node_to_move->next_box = NULL;
	}
	else 
	{
		node_to_move->next_box = *dest; 
		(*dest)->prev_box = node_to_move; 
		*dest = node_to_move; 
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