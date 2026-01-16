/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bastiangranier <bastiangranier@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 15:54:28 by bgranier          #+#    #+#             */
/*   Updated: 2026/01/15 12:24:06 by bastiangran      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sort_medium(t_stack_node **a, t_stack_node **b, t_ctrl *c)
{
    int size = stack_size(*a);
    int chunk = (int)ft_sqrt(size);
    int i;

    while (*a)
    {
        i = 0;
        while (i < chunk && *a)
        {
            pb(a, b, c);  // push vers b chunk par chunk
            i++;
        }
        while (*b)
            pa(a, b, c);  // récupérer tous les éléments
    }
}
