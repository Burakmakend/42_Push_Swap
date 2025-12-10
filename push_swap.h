/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 22:21:05 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/10 04:31:51 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define MAX_INT 2147483647
# define MIN_INT -2147483648

struct s_num_box
{
	int					num_value;
	int					num_i;
	int					push_cost;
	int					is_up;
	int					cheapest;
	struct s_num_box	*target_node;
	struct s_num_box	*next_box;
	struct s_num_box	*prev_box;
};

struct s_num_box	*make_box(int number);
struct s_num_box	*find_last_box(struct s_num_box *stack);
void				add_to_bottom(struct s_num_box **stack, \
									struct s_num_box *new_box);
void				clean_stack(struct s_num_box **stack);
void				print_error_and_exit(struct s_num_box **stack);

long long			str_to_long_long(const char *str);
int					syntax_check(char *str_n);
int					check_repetition(struct s_num_box *stack, int n);
void				new_stack(struct s_num_box **stack, char **argv, int argc);

void				sa(struct s_num_box **stack_a);
void				sb(struct s_num_box **stack_b);
void				pa(struct s_num_box **stack_a, struct s_num_box **stack_b);
void				pb(struct s_num_box **stack_a, struct s_num_box **stack_b);
void				ra(struct s_num_box **stack_a);
void				rb(struct s_num_box **stack_b);
void				rr(struct s_num_box **stack_a, struct s_num_box **stack_b);
void				rra(struct s_num_box **stack_a);
void				rrb(struct s_num_box **stack_b);
void				rrr(struct s_num_box **stack_a, struct s_num_box **stack_b);

int					is_sorted(struct s_num_box *stack);
void				tiny_sort(struct s_num_box **stack);
void				init_nodes_a(struct s_num_box *a, struct s_num_box *b);
void				init_nodes_b(struct s_num_box *a, struct s_num_box *b);
void				current_index(struct s_num_box *stack);
void				set_cheapest(struct s_num_box *stack);
struct s_num_box	*get_cheapest(struct s_num_box *stack);
void				finish_rotation(struct s_num_box **stack, \
										struct s_num_box *top_node, \
										char stack_name);
void				set_target_a(struct s_num_box *a, struct s_num_box *b);
void				set_target_b(struct s_num_box *a, struct s_num_box *b);
int					stack_len(struct s_num_box *stack);
char				**ft_split(char const *s, char c);
void				sort_stacks(struct s_num_box **a, struct s_num_box **b);

#endif
