/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 03:17:01 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/04 04:54:36 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


static int	stack_len(struct s_num_box *stack)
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

int	main(int argc, char **argv)
{
	struct s_num_box	*stack_a;
	struct s_num_box	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2)
		return (0);
	
	new_stack(&stack_a, argv, argc);
	
	if (!stack_a || is_sorted(stack_a))
	{
		clean_stack(&stack_a);
		return (0);
	}

	if (stack_len(stack_a) == 2) 
		sa(&stack_a);
	else if (stack_len(stack_a) == 3) 
		tiny_sort(&stack_a);
	else
		write(1, "henüz algoritmam hazir degilkiiii", 35); 

	clean_stack(&stack_a);
	clean_stack(&stack_b);
	return (0);
}