/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   target.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 17:03:25 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 22:09:39 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_target_index(t_stack *b, int num)
{
	int	target;
	int	index;

	while (b)
	{
		if (b->num < num)
		{
			target = b->num;
			index = b->index;
			break ;
		}
		b = b->next;
	}
	while (b)
	{
		if (b->num > target && b->num < num)
		{
			target = b->num;
			index = b->index;
		}
		b = b->next;
	}
	return (index);
}

int	get_target_index_a(t_stack *a, int num)
{
	int	target;
	int	index;

	while (a)
	{
		if (a->num > num)
		{
			target = a->num;
			index = a->index;
			break ;
		}
		a = a->next;
	}
	while (a)
	{
		if (a->num < target && a->num > num)
		{
			target = a->num;
			index = a->index;
		}
		a = a->next;
	}
	return (index);
}

int	get_target_a(t_stack *a, int num)
{
	if (check_if_max(num, a))
		return (get_min_index(a));
	else
		return (get_target_index_a(a, num));
}

int	get_target(t_stack *b, int num)
{
	if (check_if_min(num, b))
		return (get_max_index(b));
	else
		return (get_target_index(b, num));
}
