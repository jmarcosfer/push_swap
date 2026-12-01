/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_rules.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:50:17 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/01 13:18:00 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_list **a)
{
	t_list	*back;
	int	tmp;
	int	len;

	back = (*a)->next;
	len = check_len(*a);
	if (len > 1)
	{
		tmp = (*a)->content;
		(*a)->content = back->content;
		back->content = tmp;
	}
}
void	ba(t_list **b)
{
	t_list	*back;
	int	tmp;
	int	len;

	back = (*b)->next;
	len = check_len(*b);
	if (len > 1)
	{
		tmp = (*b)->content;
		(*b)->content = back->content;
		back->content = tmp;
	}
}

void	ss(t_list **a, t_list **b)
{
	sa(a);
	sb(b);
}
