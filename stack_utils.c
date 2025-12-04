/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 23:39:15 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/04 03:23:01 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

struct s_num_box *make_box(int number)
{
	struct s_num_box *my_box;

	my_box = malloc(sizeof(struct s_num_box));
	if (!my_box)
		return(NULL);
	
	my_box->num_value = number;
	my_box->num_i = 0;
	my_box->push_cost = 0;
	my_box->above_median = 0;
	my_box->cheapest = 0;   
	my_box->target_node = NULL;
	my_box->next_box = NULL;
	my_box->prev_box = NULL;
	
	return (my_box);
}
 struct s_num_box *find_last_box(struct s_num_box *stack)
{
    if(!stack)
        return(NULL);
    while (stack -> next_box != NULL)
    {
        stack = stack -> next_box;
    }
    return (stack);
}
void    add_to_bottom(struct s_num_box **stack, struct s_num_box *new_box)
{
    struct s_num_box    *last_node;

    if (!new_box)
        return ;

    if (*stack == NULL)
    {
        *stack = new_box;  
        new_box->prev_box = NULL; 
        return ;
    }
    last_node = find_last_box(*stack);

    last_node->next_box = new_box; 
    new_box->prev_box = last_node; 
}
void    clean_stack(struct s_num_box **stack)
{
    struct s_num_box    *tmp;
    struct s_num_box    *current;

    if (!stack || !(*stack))
        return ;

    current = *stack;
    while (current)
    {
        tmp = current->next_box;
        free(current);
        current = tmp;
    }
    *stack = NULL;
}

void    print_error_and_exit(struct s_num_box **stack)
{
    write(2, "Error\n", 6);
    if (stack)
        clean_stack(stack);
    exit(1);
}