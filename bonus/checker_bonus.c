/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 16:22:03 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/22 18:08:45 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_listen(t_stack **a, t_stack **b)
{
	char	*str;
	char	**tmp;

	str = ft_listen_helper(a, b);
	if (!str)
		return ;
	tmp = ft_split(str, '\n');
	free(str);
	if (!tmp)
		ft_err_(str, a, b);
	do_process(tmp, a, b);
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
	if (!s)
		return (0);
	while (s->next)
	{
		if (s->num > s->next->num)
			return (0);
		s = s->next;
	}
	return (1);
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

int	main(int c, char **v)
{
	t_stack	*a;
	t_stack	*b;

	a = get_the_stack(c, v);
	b = NULL;
	if (!check_duplicate(a))
		ft_error(&a);
	ft_listen(&a, &b);
	if (check_if_sorted(a) && !ft_size(b))
		ft_printf("OK\n");
	else
		ft_printf("KO\n");
	ft_stclear(&a);
	ft_stclear(&b);
}
