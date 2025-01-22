/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 16:38:29 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/22 00:16:31 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	free_array(char **str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

t_stack	*new_node(int content)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->num = content;
	new->next = NULL;
	return (new);
}

void	ft_stackadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*temp;

	if (!new || !lst)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	temp = ft_stlast(*lst);
	temp->next = new;
}

t_stack	*init_stack(char *str, int flag)
{
	char	**tmp;
	int		i;
	long	num;
	t_stack	*a;
	t_stack	*s;

	i = 0;
	a = NULL;
	tmp = ft_split(str, 32);
	if (flag == 2)
		free(str);
	if (!tmp || !*tmp)
		ft_error(&a);
	while (tmp[i])
	{
		ft_atoi_ps(tmp[i], &num, &a, tmp);
		s = new_node(num);
		if (!s)
			ft_error_(&a, tmp);
		ft_stackadd_back(&a, s);
		i++;
	}
	free_array(tmp);
	return (a);
}

t_stack	*get_the_stack(int c, char **v)
{
	char	*str;

	if (c < 2)
		exit(0);
	else if (c == 2)
		return (init_stack(v[1], 1));
	else
		str = join_args(c, v);
	return (init_stack(str, 2));
}
