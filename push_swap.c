/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:24:11 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/03 15:15:10 by olana-vi         ###   ########.fr       */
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
void	push_swap(t_list *a)
{
	t_list	*b;
	b = NULL;
	pb(&a, &b);
	rra(&a);
	pb(&a, &b);
	ss(&a, &b);
	rrr(&a, &b);
	pa(&a, &b);
	printf("%s\n", "STACK A");
	while (a->next)
	{
		printf("%i\n", a->content);
		a = a->next;
	}
	printf("%i\n", a->content);
	printf("%s\n", "STACK B");
	while (b->next)
	{
		printf("%i\n", b->content);
		b = b->next;
	}
	printf("%i\n", b->content);
}
