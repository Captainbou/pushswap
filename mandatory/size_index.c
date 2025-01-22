/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   size_index.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 17:01:23 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 22:08:36 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_index(t_stack **stack)
{
	t_stack	*tmp;
	int		i;

	i = 0;
	tmp = *stack;
	while (tmp)
	{
		tmp->index = i;
		tmp = tmp->next;
		i++;
	}
}

int	ft_size(t_stack *stack)
{
	int	i;

	i = 0;
	if (!stack)
		return (i);
	while (stack)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}

void	ft_init_size(t_stack **stack)
{
	t_stack	*tmp;
	int		size;

	tmp = *stack;
	size = ft_size(tmp);
	while (tmp)
	{
		tmp->size = size;
		tmp = tmp->next;
	}
}

int	get_max_index(t_stack *b)
{
	int	max;
	int	index;

	max = b->num;
	index = b->index;
	b = b->next;
	while (b)
	{
		if (b->num > max)
		{
			max = b->num;
			index = b->index;
		}
		b = b->next;
	}
	return (index);
}

int	get_min_index(t_stack *b)
{
	int	min;
	int	index;

	min = b->num;
	index = b->index;
	b = b->next;
	while (b)
	{
		if (b->num < min)
		{
			min = b->num;
			index = b->index;
		}
		b = b->next;
	}
	return (index);
}
