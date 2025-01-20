/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 16:58:37 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 21:34:14 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_target(t_stack **a, t_stack **b, int index, int target_index)
{
	if (index > (*a)->size / 2)
	{
		if (target_index > (*b)->size / 2)
			do_rra_rrb(a, b, index, target_index);
		else
			do_rra_rb(a, b, index, target_index);
	}
	else
	{
		if (target_index > (*b)->size / 2)
			do_ra_rrb(a, b, index, target_index);
		else
			do_ra_rb(a, b, index, target_index);
	}
	pb(a, b);
}

void	push_target_a(t_stack **a, t_stack **b, int target_index)
{
	if (target_index > (*a)->size / 2)
	{
		while (target_index < (*a)->size)
		{
			rra(a, 1);
			target_index++;
		}
	}
	else
	{
		while (target_index > 0)
		{
			ra(a, 1);
			target_index--;
		}
	}
	pa(a, b);
}

void	push_back_to_a(t_stack **a, t_stack **b)
{
	while (ft_size(*b) > 0)
	{
		ft_init_size(a);
		ft_init_size(b);
		ft_index(a);
		ft_index(b);
		push_target_a(a, b, get_target_a(*a, (*b)->num));
	}
	ft_init_size(a);
	if (!check_if_sorted(*a))
		rotate(a);
}

void	process_if_gt_three(t_stack **a, t_stack **b)
{
	int	select;

	while (ft_size(*a) > 3 && ft_size(*b) < 2)
		pb(a, b);
	while (!check_if_sorted(*a) && (ft_size(*a) > 3))
	{
		ft_init_size(a);
		ft_init_size(b);
		ft_index(a);
		ft_index(b);
		select = get_best(*a, *b);
		push_target(a, b, select, get_target(*b, get_selected(*a, select)));
	}
	sort_if_three(a);
	push_back_to_a(a, b);
}
