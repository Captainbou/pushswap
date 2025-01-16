/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_pop.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 17:38:56 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/14 18:13:29 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stadd_front(t_stack **lst, t_stack *new)
{
	if (!new || !lst)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
        new->next = NULL;
		return ;
	}
	new->next = *lst;
	*lst = new;
}

void push_pop(t_stack **from, t_stack **to)
{
    t_stack *head;
    
    if(!from || !*from)
        return ;
    head = *from;
    *from = (*from)->next;
    ft_stadd_front(to,head);
}