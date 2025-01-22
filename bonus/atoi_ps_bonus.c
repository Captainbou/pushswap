/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_ps_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 16:26:10 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/21 17:25:29 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_skip(char *str, int *i, int *sign)
{
	while ((str[*i] >= 9 && str[*i] <= 13) || str[*i] == 32)
		*i += 1;
	if ((str[*i] == '-' || str[*i] == '+'))
	{
		if (str[*i] == '-')
			*sign = -1;
		*i += 1;
		if (!str[*i])
			return (0);
	}
	return (1);
}

void	ft_atoi_ps(char *str, long *res, t_stack **a, char **tmp)
{
	int	sign;
	int	i;

	sign = 1;
	*res = 0;
	i = 0;
	if (!ft_skip(str, &i, &sign))
		ft_error_(a, tmp);
	while (str[i])
	{
		if (ft_isdigit(str[i]))
		{
			*res = *res * 10 + str[i] - '0';
			i++;
		}
		else
			ft_error_(a, tmp);
	}
	if ((*res * sign) < -2147483648 || (*res * sign) > 2147483647)
		ft_error_(a, tmp);
	*res *= sign;
}
