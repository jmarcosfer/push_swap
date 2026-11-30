/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:24:11 by olana-vi          #+#    #+#             */
/*   Updated: 2026/11/30 15:29:40 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(int a[])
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
}
void	push_swap(int a[], int len)
{
	int	b[len];
	int	i;
	
	i = 0;
	printf("DISORDER: %f%%\n", disorder(a));
	while (a[i])
	{
		printf("%i\n", a[i]);
		i++;
	}
	b[0] = a[0];
}
