/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 19:31:39 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 22:07:58 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_if_three(t_stack **a)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->num;
	second = (*a)->next->num;
	third = (*a)->next->next->num;
	if (first > second && third > first)
		sa(a, 1);
	if (second > third && first < third)
	{
		sa(a, 1);
		ra(a, 1);
	}
	if (first > second && third < second)
	{
		sa(a, 1);
		rra(a, 1);
	}
	if (second > first && first > third)
		rra(a, 1);
	if (second < third && first > third)
		ra(a, 1);
}

int	rotate_index(t_stack *a)
{
	int	i;

	i = 0;
	while (a)
	{
		i++;
		if (a->num > a->next->num)
			break ;
		a = a->next;
	}
	return (i);
}

void	rotate(t_stack **a)
{
	int	index;

	index = rotate_index(*a);
	if (index > (*a)->size / 2)
	{
		while (index < (*a)->size)
		{
			rra(a, 1);
			index++;
		}
	}
	else
	{
		while (index > 0)
		{
			ra(a, 1);
			index--;
		}
	}
}

void	sort(t_stack **a, t_stack **b)
{
	if (ft_size(*a) == 3)
		sort_if_three(a);
	else if (ft_size(*a) == 2)
	{
		if ((*a)->num > (*a)->next->num)
			sa(a, 1);
	}
	else
		process_if_gt_three(a, b);
}
