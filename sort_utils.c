/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 17:06:29 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 21:34:00 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_if_min(int n, t_stack *b)
{
	while (b)
	{
		if (b->num < n)
			return (0);
		b = b->next;
	}
	return (1);
}

int	check_if_max(int n, t_stack *a)
{
	while (a)
	{
		if (a->num > n)
			return (0);
		a = a->next;
	}
	return (1);
}

int	get_cost_target(int index, t_stack *b, t_stack *a, int num)
{
	int	target_index;

	target_index = get_target(b, num);
	if (index > a->size / 2)
	{
		if (target_index > b->size / 2)
			return (case_rra_rrb(a->size, b->size, index, target_index));
		else
			return (case_rra_rb(a->size, index, target_index));
	}
	else
	{
		if (target_index > b->size / 2)
			return (case_ra_rrb(b->size, index, target_index));
		else
			return (case_ra_rb(index, target_index));
	}
}

int	get_best(t_stack *a, t_stack *b)
{
	int	index;
	int	best;
	int	cost;

	best = get_cost_target(a->index, b, a, a->num);
	index = a->index;
	a = a->next;
	while (a)
	{
		cost = get_cost_target(a->index, b, a, a->num);
		if (best > cost)
		{
			index = a->index;
			best = cost;
		}
		a = a->next;
	}
	return (index);
}

int	get_selected(t_stack *a, int index)
{
	int	select;

	while (a)
	{
		if (a->index == index)
			select = a->num;
		a = a->next;
	}
	return (select);
}
