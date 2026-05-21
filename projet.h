/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   projet.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fanilran <fanilran@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 23:50:36 by fanilran          #+#    #+#             */
/*   Updated: 2026/03/30 18:02:25 by fanilran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PROJET_H
# define PROJET_H

# include <stdlib.h>
# include <unistd.h>

typedef struct	s_list
{
	struct s_list	*next;
	int		*data;
}			t_list;

int		do_op(int a, char c, int b);
void	first_word(char *str);
void	fizzbuzz(int nb);
int 	ft_atoi(const char *str);
char	*ft_itoa(int nbr);
void	ft_list_foreach(t_list *begin_list, void (*f)(void *));
char	*ft_putstr(char *str);
char	**ft_split(char *str);
char	*ft_strcpy(char *s1, char *s2);
size_t	ft_strlen(const char *str);
char	*ft_substr(char const *str, unsigned int start, size_t len);
char	*last_word(char *str);
void 	parsum(int nb);
int 	pgcd(int a, int b);
void	ft_swap(int *a, int *b);
char	*repeat_alpha(char *str);
char	*rev_print(char *str);
char	*rot_13(char *str);
char	*rotone(char *str);
char	*search_and_replace(char *str, char srch, char rplc);
void	ulstr(char *str);
void	alpha_miroir(char *str);

#endif
