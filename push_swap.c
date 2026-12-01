/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:24:11 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/01 12:30:45 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_list *a)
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
void	push_swap(t_list *a)
{
	t_list	*b;
	int	i;
	
	i = 0;
	printf("DISORDER: %f%%\n", disorder(a));
	while (a->content)
	{
		printf("%i\n", a[i]);
		i++;
	}
	b[0] = a[0];
}
