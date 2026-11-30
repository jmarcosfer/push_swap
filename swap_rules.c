/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_rules.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:50:17 by olana-vi          #+#    #+#             */
/*   Updated: 2026/11/30 15:25:07 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(int *a[])
{
	int	tmp;
	int	len;

	len = check_len(*a);
	if (len > 1)
	{
		tmp = a[0];
		a[0] = a[1];
		a[1] = tmp;
	}
}
void	sb(int *b[])
{
	int	tmp;
	int	len;

	len = check_len(*b);
	if (len > 1)
	{
		tmp = b[0];
		b[0] = b[1];
		b[1] = tmp;
	}
}

void	ss(int *a[], int *b[])
{
	sa(a);
	sb(b);
}
