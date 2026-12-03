/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_rules.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:50:17 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/03 12:29:37 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_list **a)
{
	t_list	*back;
	int	tmp;

	back = (*a)->next;
	if (check_len(*a) > 1)
	{
		tmp = (*a)->content;
		(*a)->content = back->content;
		back->content = tmp;
	}
}

void	sb(t_list **b)
{
	t_list	*back;
	int	tmp;

	back = (*b)->next;
	if (check_len(*b) > 1)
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
