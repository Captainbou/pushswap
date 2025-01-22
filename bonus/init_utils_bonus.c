/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_utils_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 00:44:48 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/22 00:44:55 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	check_if_xdigit(char *str, char *str2)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		if (ft_strchr("0123456789", str[i]))
			j++;
		i++;
	}
	if (j == 0)
	{
		free(str2);
		ft_err_join();
	}
}

char	*join_args(int c, char **v)
{
	char	*tmp;
	char	*str;
	int		i;

	i = 1;
	str = NULL;
	while (i < c)
	{
		check_if_xdigit(v[i], str);
		tmp = str;
		str = ft_str_join(str, v[i]);
		free(tmp);
		if (!str)
			ft_err_join();
		tmp = str;
		str = ft_str_join(str, " ");
		free(tmp);
		if (!str)
			ft_err_join();
		i++;
	}
	return (str);
}
