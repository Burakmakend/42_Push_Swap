/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 02:01:55 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/04 02:37:11 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	new_stack(struct s_num_box **stack, char **argv, int argc)
{
	long long	n;
	int			i;

	i = 1;
	while (i < argc)
	{
		if (syntax_check(argv[i]))
			print_error_and_exit(stack);
		n = str_to_long_long(argv[i]);
		if (n > MAX_INT || n < MIN_INT)
			print_error_and_exit(stack);
		if (check_repetition(*stack, (int)n))
			print_error_and_exit(stack);
		add_to_bottom(stack, make_box((int)n));
		i++;
	}
}