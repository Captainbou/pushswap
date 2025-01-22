/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 15:54:57 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/22 16:54:12 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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

int	ft_check(char *str)
{
	if (!ft_strncmp(str, "ss\n", 4) || !ft_strncmp(str, "ra\n", 4)
		|| !ft_strncmp(str, "rb\n", 4) || !ft_strncmp(str, "rr\n", 4)
		|| !ft_strncmp(str, "sa\n", 4) || !ft_strncmp(str, "rra\n", 4)
		|| !ft_strncmp(str, "rrb\n", 4) || !ft_strncmp(str, "rrr\n", 4)
		|| !ft_strncmp(str, "sb\n", 4) || !ft_strncmp(str, "pa\n", 4)
		|| !ft_strncmp(str, "pb\n", 4))
		return (1);
	return (0);
}

void	helper_process(char *tmp, t_stack **a, t_stack **b)
{
	if (!ft_strncmp(tmp, "rrb", 3))
		rrb(b);
	else if (!ft_strncmp(tmp, "rrr", 3))
		rrr(a, b);
	else if (!ft_strncmp(tmp, "sb", 3))
		sb(b);
	else if (!ft_strncmp(tmp, "pa", 3))
		pa(a, b);
	else if (!ft_strncmp(tmp, "pb", 3))
		pb(a, b);
}

void	do_process(char **tmp, t_stack **a, t_stack **b)
{
	int	i;

	i = 0;
	while (tmp[i])
	{
		if (!ft_strncmp(tmp[i], "ss", 3))
			ss(a, b);
		else if (!ft_strncmp(tmp[i], "ra", 3))
			ra(a);
		else if (!ft_strncmp(tmp[i], "rb", 3))
			rb(b);
		else if (!ft_strncmp(tmp[i], "rr", 3))
			rr(a, b);
		else if (!ft_strncmp(tmp[i], "sa", 3))
			sa(a);
		else if (!ft_strncmp(tmp[i], "rra", 3))
			rra(a);
		else
			helper_process(tmp[i], a, b);
		i++;
	}
	free_array(tmp);
}

char	*ft_listen_helper(t_stack **a, t_stack **b)
{
	char	*command;
	char	*to_free;
	char	*str;

	str = NULL;
	while (1)
	{
		to_free = str;
		command = get_next_line(0);
		if (!command)
			break ;
		if (!ft_check(command))
			ft_err_(str, a, b);
		str = ft_strjoin(str, command);
		free(command);
		free(to_free);
		if (!str)
			ft_err_(str, a, b);
		to_free = str;
		str = ft_strjoin(str, "\n");
		free(to_free);
		if (!str)
			ft_err_(str, a, b);
	}
	return (str);
}
