/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bastiangranier <bastiangranier@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 13:02:27 by bgranier          #+#    #+#             */
/*   Updated: 2026/01/15 12:45:31 by bastiangran      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_ctrl *c)
{
	if (!c)
		return ;
	dprintf(2, "\n========== BENCH ==========\n");
	dprintf(2, "Operations executed: %d\n", c->count_op);
	dprintf(2, "RA operations: %d\n", c->count_ra);
	dprintf(2, "RB operations: %d\n", c->count_rb);
	dprintf(2, "RR operations: %d\n", c->count_rr);
	dprintf(2, "RRA operations: %d\n", c->count_rra);
	dprintf(2, "RRB operations: %d\n", c->count_rrb);
	dprintf(2, "RRR operations: %d\n", c->count_rrr);
	dprintf(2, "PA operations: %d\n", c->count_pa);
	dprintf(2, "PB operations: %d\n", c->count_pb);
	dprintf(2, "SA operations: %d\n", c->count_sa);
	dprintf(2, "SB operations: %d\n", c->count_sb);
	dprintf(2, "SS operations: %d\n", c->count_ss);
	dprintf(2, "Stack A size: %d\n", c->size_a);
	dprintf(2, "Stack B size: %d\n", c->size_b);
	dprintf(2, "Disorder measure: %.2f\n", c->count_disorder);
	
	if (c->strategy == STRAT_SIMPLE)
		dprintf(2, "Strategy used: SIMPLE | O(n2)\n");
	else if (c->strategy == STRAT_MEDIUM)
		dprintf(2, "Strategy used: MEDIUM | O(n√n)\n");
	else if (c->strategy == STRAT_COMPLEX)
		dprintf(2, "Strategy used: COMPLEX | O(n log n)\n");
	else
		dprintf(2, "Strategy used: ADAPTIVE | \n");
	dprintf(2, "===========================\n");
}
