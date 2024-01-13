/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:19:12 by mateo             #+#    #+#             */
/*   Updated: 2024/01/13 10:55:38 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H

# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <limits.h>
# include <stdint.h> //test

# define BUFFER_SIZE 5

typedef	struct	s_list
{
	struct s_list	*next;
	struct s_list	*prev;
	char			*str;
	int				nl;
	int				eof;
}	t_list;

void	*ft_calloc(size_t count, size_t size);
int		ft_strlen(char *str);
char	*ft_strchr(const char *s, int c);
void	ft_lstclear(t_list **head);

t_list	*ft_lstaddnew(t_list **head, int blank);
t_list 	*ft_lstsplit(t_list *last, char *newline);
int 	ft_lststrlen(t_list *head, t_list *penul);
char	*ft_lststrcat(t_list **head, t_list *penul);
char	*get_next_line(int fd);


#endif