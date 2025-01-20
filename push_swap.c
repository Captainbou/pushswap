/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 14:40:23 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 20:09:58 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stclear(t_stack **lst)
{
	t_stack	*temp;

	if (!lst)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		free(*lst);
		*lst = temp;
	}
	*lst = NULL;
}

void	ft_error(t_stack **a)
{
	ft_putendl_fd("Error", 2);
	ft_stclear(a);
	exit(1);
}

int	check_duplicate(t_stack *a)
{
	t_stack	*tmp;

	while (a)
	{
		tmp = a->next;
		while (tmp)
		{
			if (tmp->num == a->num)
				return (0);
			tmp = tmp->next;
		}
		a = a->next;
	}
	return (1);
}

int	check_if_sorted(t_stack *s)
{
	while (s->next)
	{
		if (s->num > s->next->num)
			return (0);
		s = s->next;
	}
	return (1);
}

int	main(int c, char **v)
{
	t_stack	*a;
	t_stack	*b;

	if (v[1])
		check_arg(v[1]);
	a = get_the_stack(c, v);
	b = NULL;
	if (!check_duplicate(a))
		ft_error(&a);
	if (!check_if_sorted(a))
		sort(&a, &b);
	ft_stclear(&a);
}
