/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 22:03:08 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/21 23:11:05 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error_(t_stack **a, char **str)
{
	free_array(str);
	ft_putendl_fd("Error", 2);
	ft_stclear(a);
	exit(1);
}

void	ft_error(t_stack **a)
{
	ft_putendl_fd("Error", 2);
	ft_stclear(a);
	exit(1);
}

void	ft_err_join(void)
{
	ft_putendl_fd("Error", 2);
	exit(1);
}
