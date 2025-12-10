/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 02:01:55 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/10 02:26:41 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "push_swap.h"

static void	free_split(char **args)
{
	int	i;

	if (!args)
		return ;
	i = 0;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}

static void	validate_and_add(struct s_num_box **stack, char **args, int j)
{
	long long	n;

	if (syntax_check(args[j]))
	{
		free_split(args);
		print_error_and_exit(stack);
	}
	n = str_to_long_long(args[j]);
	if (n > MAX_INT || n < MIN_INT)
	{
		free_split(args);
		print_error_and_exit(stack);
	}
	if (check_repetition(*stack, (int)n))
	{
		free_split(args);
		print_error_and_exit(stack);
	}
	add_to_bottom(stack, make_box((int)n));
}

void	new_stack(struct s_num_box **stack, char **argv, int argc)
{
	char	**args;
	int		i;
	int		j;

	i = 1;
	while (i < argc)
	{
		args = ft_split(argv[i], ' ');
		if (!args)
			print_error_and_exit(stack);
		j = 0;
		while (args[j])
		{
			validate_and_add(stack, args, j);
			j++;
		}
		free_split(args);
		i++;
	}
}
