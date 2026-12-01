/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:19:35 by olana-vi          #+#    #+#             */
/*   Updated: 2026/12/01 13:31:32 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h> // Habra que cambiar a printf propio

typedef struct s_list
{
	int			*content;
	struct s_list	*next;
}	t_list;

int		main(int argc, char *argv[]);
int		ft_atoi(const char *nptr);
void	push_swap(t_list *a);
double	disorder(t_list *a);
int		check_len(t_list *a);
void	sa(t_list **a);
void	ba(t_list **b);
void	ss(int *a[], int *b[]);
void	pa(t_list **a, t_list **b);
void	pb(t_list **a, t_list **b);

#endif