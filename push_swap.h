/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olana-vi <olana-vi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:19:35 by olana-vi          #+#    #+#             */
/*   Updated: 2026/11/30 15:18:52 by olana-vi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h> // Habra que cambiar a printf propio

int	main(int argc, char *argv[]);
int	ft_atoi(const char *nptr);
void	push_swap(int a[], int count);
double	disorder(int a[]);
int	check_len(int a[]);
void	sa(int *a[]);
void	sb(int *b[]);
void	ss(int *a[], int *b[]);

#endif