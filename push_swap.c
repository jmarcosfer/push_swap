/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmarcos <jmarcos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:24:11 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/18 13:17:57 by jmarcos          ###   ########.fr       */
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
	printf("%s\n", "STACK A");
	while (a->next)
	{
		printf("%i\n", a->content);
		a = a->next;
	}
	printf("%i\n", a->content);
}
