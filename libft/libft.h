/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:25:57 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/09 22:11:11 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <string.h>
# include <stdarg.h>
# include <stdint.h>

typedef struct l_list
{
	void			*content;
	struct l_list	*next;
}	t_list;

typedef struct m_list
{
	int				digit;
	int				index;
	int				lis_len;
	int				keep;
	struct m_list	*next;
	struct m_list	*back;
}	t_swap;

void			ft_putchar_fd(char c, int fd);
void			ft_putnbr_fd(int n, int fd);
void			ft_putstr_fd(char *s, int fd);
int				ft_atoi(const char *nptr);
void			ft_bzero(void *s, size_t n);
int				ft_isdigit(int a);
char			*ft_itoa(int n);
void			ft_lstadd_back(t_swap **lst, t_swap *new);
void			ft_lstadd_front(t_swap **lst, t_swap *new);
t_swap			*ft_lstnew(int content);
unsigned int	ft_lstsize(t_list *lst);
char			**ft_split(char const *s, char c);
void			ft_striteri(char *s, void (*f)(unsigned int, char*));
char			*ft_strjoin(char const *s1, char const *s2);
size_t			ft_strlcat(char *dst, const char *src, size_t size);
size_t			ft_strlcpy(char *dst, const char *src, size_t size);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
int				ft_print_hexupper(uintptr_t dec);
int				ft_print_nbr(int n, int fd);
int				ft_print_pchar(char c, int fd);
int				ft_print_pstr(char *s, int fd);
int				ft_print_ptr(uintptr_t dec);
int				ft_print_wsnbr(unsigned int n, int fd);
int				ft_printf(char const *string, ...);

#endif