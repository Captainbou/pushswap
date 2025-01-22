/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cases.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 21:58:51 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/20 21:31:23 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max(int a, int b)
{
	if (a > b)
		return (a);
	return (b);
}

int	case_rra_rrb(int size_a, int size_b, int index_num, int index_target)
{
	return (get_max(size_a - index_num, size_b - index_target));
}

int	case_ra_rb(int index_num, int index_target)
{
	return (get_max(index_num, index_target));
}

int	case_rra_rb(int size_a, int index_num, int index_target)
{
	return ((size_a - index_num + index_target));
}

int	case_ra_rrb(int size_b, int index_num, int index_target)
{
	return (index_num + size_b - index_target);
}
