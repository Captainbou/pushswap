/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 14:40:23 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/16 20:00:37 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ft_error()
{
    exit(1);
}

void ft_atoi_ps(char *str,long *res)
{
    int sign;
    int i;

    sign = 1;
    *res = 0;
    i = 0;
    while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
    if ((str[i] == '-' || str[i] == '+') )
    {
        if(str[i] == '-')
            sign = -1;
        i++;
        if(!str[i])
            ft_error();
    }
    while (str[i])
    {
        if(ft_isdigit(str[i]))
        {
            *res = *res * 10 + str[i] - '0';
            i++;
        }
        else
            ft_error();
    }
    if ((*res * sign) < -2147483648 || (*res * sign) > 2147483647)
    {
        ft_putendl_fd("Error",2);
        exit(1); //free
    }
    *res *= sign;
}
void f(int num)
{
    ft_printf("\n%d",num);
}
void	ft_stiter(t_stack *lst, void (*f)(int cont))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->num);
		lst = lst->next;
	}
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

t_stack	*ft_stacklast(t_stack *lst)
{
	t_stack	*p;

	if (!lst)
		return (NULL);
	p = lst;
	while (p->next)
		p = p->next;
	return (p);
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
	temp = ft_stacklast(*lst);
	temp->next = new;
}
t_stack *quotes_case(char *str,int p)
{
    char **tmp;
    int i;
    long num;
    t_stack *a;
    
    i = 0;
    a = NULL;
    if(p == 1)
        tmp = ft_split(str,32);
    else
        tmp = ft_split(str,';');
    while (tmp[i])
    {
        ft_atoi_ps(tmp[i],&num);
        ft_stackadd_back(&a,new_node(num));
        // if (!a)
        //     ft_error();
        i++;
    }
    return(a);
}

t_stack *get_the_stack(int c,char **v)
{
    int i;
    char *str = NULL;
    
    i = 1;
    if(c < 2)
        exit(0);
    else if (c == 2)
        return (quotes_case(v[1],1));
    else
    while (i < c)
    {
        str = ft_str_join(str,v[i]);
        str = ft_str_join(str,";");
        i++;
    }
    return (quotes_case(str,2));
}
void check_duplicate(t_stack *a)
{
    t_stack *tmp;
    
    while (a)
    {
        tmp = a->next;
        while(tmp)
        {
            if(tmp->num == a->num)
                exit(1);
            tmp = tmp->next;
        }
        a = a->next;
    }
}
int check_if_sorted(t_stack *s)
{
    while(s->next)
    {
        if(s->num > s->next->num)
            return(0);
        s = s->next;
    }
    return(1);
}

int main(int c,char **v)
{
    t_stack *a;
    t_stack *b;
 
    a = get_the_stack(c,v);
    b = NULL;
    check_duplicate(a);
    if(!check_if_sorted(a))
        sort(&a,&b);
}