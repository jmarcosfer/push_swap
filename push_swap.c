/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:24:11 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/18 14:49:15 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*double	disorder(t_list *a)
{
	int	i;
	int	j;
	double	miss;
	double	res;
	double	cont;

	i = 0;
	j = 0;
	miss = 0;
	cont = 0;
	res = 0;
	while (a[i])
	{
		while (a[j])
		{
			cont++;
			if (a[i] > a[j])
				miss++;
			j++;
		}
		i++;
	}
	res = (miss / cont) * 100;
	return (res); 
}*/
void	push_swap(t_list *a, int strat)
{
	t_list	*b;
	b = NULL;
	printf("STRATEGY %i\n", strat);
	printf("STACK A\n");
	while (a->next)
	{
		printf("%i\n", a->content);
		a = a->next;
	}
	printf("%i\n", a->content);
}
