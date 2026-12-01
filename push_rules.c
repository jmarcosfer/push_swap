/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_rules.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:23:40 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/01 13:30:16 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **a, t_list **b)
{
	t_list	*tmp;
	t_list	*new;
	int	len;

	len = check_len(*b);
	if (len != 0)
	{
		tmp = *a;
		new->content = (*a)->content;
		new->next = *b;
		*b = new;
		(*a)->content = NULL;
		a = (*a)->next;
		free(tmp);
	}
}
void	pb(t_list **a, t_list **b)
{
	t_list	*tmp;
	t_list	*new;
	int	len;

	len = check_len(*a);
	if (len != 0)
	{
		tmp = *b;
		new->content = (*b)->content;
		new->next = *a;
		*a = new;
		(*b)->content = NULL;
		b = (*b)->next;
		free(tmp);
	}
}
