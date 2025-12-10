/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 03:17:01 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/10 03:59:46 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "stdlib.h"

int	main(int argc, char **argv)
{
	struct s_num_box	*stack_a;
	struct s_num_box	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2 || (argc == 2 && !argv[1][0]))
		return (1);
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
		sort_stacks(&stack_a, &stack_b);
	clean_stack(&stack_a);
	clean_stack(&stack_b);
	return (0);
}
