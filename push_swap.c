/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:24:11 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/18 14:56:18 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_list *a)
{
	double	mistakes;
	double	pairs;

	mistakes = 0;
	pairs = 0;
	while (a->next)
	{
		pairs++;
		if (a->content > (a->next)->content)
			mistakes++;
		a = a->next;
	}
	return ((mistakes / pairs) * 100); 
}
void	push_swap(t_list *a)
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
