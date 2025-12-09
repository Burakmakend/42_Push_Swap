/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 22:21:05 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/09 05:25:12 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# define MAX_INT 2147483647
# define MIN_INT -2147483648

typedef struct s_num_box
{
	int					num_value;
	int					num_i;
	int					push_cost;
	int					is_up;
	int					cheapest;
	struct s_num_box	*target_node;
	struct s_num_box	*next_box;
	struct s_num_box	*prev_box;
}	t_num_box;

t_num_box	*make_box(int number);
t_num_box	*find_last_box(t_num_box *stack);
void		add_to_bottom(t_num_box **stack, t_num_box *new_box);
void		clean_stack(t_num_box **stack);
void		print_error_and_exit(t_num_box **stack);

long long	str_to_long_long(const char *str);
int			syntax_check(char *str_n);
int			check_repetition(t_num_box *stack, int n);
void		new_stack(t_num_box **stack, char **argv, int argc);

void		sa(t_num_box **stack_a);
void		sb(t_num_box **stack_b);
void		ss(t_num_box **stack_a, t_num_box **stack_b);
void		pa(t_num_box **stack_a, t_num_box **stack_b);
void		pb(t_num_box **stack_a, t_num_box **stack_b);
void		ra(t_num_box **stack_a);
void		rb(t_num_box **stack_b);
void		rr(t_num_box **stack_a, t_num_box **stack_b);
void		rra(t_num_box **stack_a);
void		rrb(t_num_box **stack_b);
void		rrr(t_num_box **stack_a, t_num_box **stack_b);

int			is_sorted(t_num_box *stack);
void		tiny_sort(t_num_box **stack);
void		init_nodes_a(t_num_box *a, t_num_box *b);
void		init_nodes_b(t_num_box *a, t_num_box *b);
void		current_index(t_num_box *stack);
void		set_cheapest(t_num_box *stack);
t_num_box	*get_cheapest(t_num_box *stack);
void		finish_rotation(t_num_box **stack, t_num_box *top_node, \
							char stack_name);
void		set_target_a(t_num_box *a, t_num_box *b);
void		set_target_b(t_num_box *a, t_num_box *b);
int			stack_len(struct s_num_box *stack);
char		**ft_split(char const *s, char c);
void		sort_stacks(t_num_box **a, t_num_box **b);

#endif
