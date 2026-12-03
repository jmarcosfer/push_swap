/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rules.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:06:03 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/03 15:03:55 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_list **a)
{
	t_list	*tmp;
	t_list	*end;

	tmp = *a;
	while (tmp->next)
	{
		end = tmp;
		tmp = tmp->next;
	}
	tmp->next = *a;
	end->next = NULL;
	*a = tmp;
}

void	rrb(t_list **b)
{
	t_list	*tmp;
	t_list	*end;

	tmp = *b;
	while (tmp->next)
	{
		end = tmp;
		tmp = tmp->next;
	}
	tmp->next = *b;
	end->next = NULL;
	*b = tmp;
}

void	rrr(t_list **a, t_list **b)
{
	rra(a);
	rrb(b);
}
