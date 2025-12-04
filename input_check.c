/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_check.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: burozdem <burozdem@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 01:23:26 by burozdem          #+#    #+#             */
/*   Updated: 2025/12/04 01:58:36 by burozdem         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long long   str_to_long_long(const char *str)
{
    long long   result;
    int         sign;
    int         i;

    result = 0;
    sign = 1;
    i = 0;
    
    while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
        i++;

    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }

    while (str[i] >= '0' && str[i] <= '9')
    {
        result = (result << 3) + (result << 1) + (str[i] - '0');
        i++;
    }

    return (result * sign);
}
int syntax_check(char *str_n)
{
    int i;

    i = 0;
    if (!str_n)
        return (1);
    if (str_n[i] == '+' || str_n[i] == '-')
        i++;
    if (!str_n[i])
        return (1);
        
    while (str_n[i])
    {

        if (!(str_n[i] >= '0' && str_n[i] <= '9'))
            return (1);
        i++;
    }
    return (0);
}



int check_repetition(struct s_num_box *stack, int n)
{
    if (!stack)
        return (0);
    
    while (stack)
    {
        if (stack->num_value == n)
            return (1);
        stack = stack->next_box;
    }
    return (0);
}