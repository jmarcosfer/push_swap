/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_rules.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:23:40 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/03 15:07:52 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **a, t_list **b)
{
	t_list	*tmp;

	if (check_len(*b) != 0)
	{
		tmp = *b;
		*b = (*b)->next;
		tmp->next = *a;
		*a = tmp;
	}
}
void	pb(t_list **a, t_list **b)
{
	t_list	*tmp;

	if (check_len(*a) != 0)
	{
		tmp = *a;
		*a = (*a)->next;
		if (*b == NULL)
			*b = ft_lstnew(tmp->content);
		else
		{
			tmp->next = *b;
			*b = tmp;
		}
	}
}

void	ra(t_list **a)
{
	t_list	*end;
	t_list	*tmp;

	end = *a;
	*a = (*a)->next;
	tmp = *a;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = end;
	end->next = NULL;
}

void	rb(t_list **b)
{
	t_list	*end;
	t_list	*tmp;

	end = *b;
	*b = (*b)->next;
	tmp = *b;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = end;
	end->next = NULL;
}

void	rr(t_list **a, t_list **b)
{
	ra(a);
	rb(b);
}