/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 07:07:10 by mateo             #+#    #+#             */
/*   Updated: 2024/01/12 11:57:12 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

int		ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*str)
		i++;
	return (i);
}

char	*ft_strchr(const char *s, int c)
{
	while (*s != '\0')
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if (*s == (char)c)
		return ((char *)s);
	return (0);
}

t_list	*ft_lstaddnew(t_list **head, int blank)
{
	t_list	*new;
	t_list	*last;

	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return (0); 
	if (blank)
		new->str = calloc(BUFFER_SIZE + 1, sizeof(char));			// replace with ft_calloc or malloc + null terminate
	new->next = 0;
	new->prev = 0;
	if (!(*head))
	{
		*head = new;
	}
	else
	{
		last = *head;
		while (last->next)
			last = last->next;
		last->next = new;
		new->prev = last;
	}
	return (new);
}

t_list *ft_lstsplit(t_list *last)
{
	char	*newline;
	t_list	*new;
	
	newline = ft_strchr(last->str, '\n');
	*newline = '\0';						//null terminate in node
	new = ft_lstaddnew(&last, 0);
	new->str = newline + 1;					// point new node to same str
	return (new);
}

char	*ft_lststrcat(t_list *)			
{
	char *newline;
	/*
		- concat strings across lists from head to last - 1
		- set head to last
	*/
	return ()
}

char	*get_next_line(int fd)
{
	static t_list	*head;
	t_list			*last;
	int				read_r;
	char			*newline;

	newline = 0;															// if head = 0 || head != 0 && !ft_strchr(head, '\n)
	read_r = 1;
	if (head != 0 && ft_strchr(head->str, '\n'))
	{
		newline = ft_strchr(head->str, '\n');
	}
	while (read_r > 0 && !newline)
	{
		last = ft_lstaddnew(&head, 1);
		read_r = read(fd, last->str, BUFFER_SIZE);								// what if read error here - will strchr give null (this is ok) or error (not ok)?
		newline = ft_strchr(last->str, '\n');
	}
	if (read_r >= 0 && newline)													// include case for EOF
	{
		// printf("head->str: %s\n last->str: %s\n", head->str, last->str);
		last = ft_lstsplit(last);
		printf("last->str: %s, head->str: %s\n", last->str, head->str);
		printf("last->str: %s, head->str: %s\n", last->str, last->prev->str);
		// create string to return
	}
	else if (read_r < 0)
	{
		printf("fail");
		// ft_lstclear(head, last); 						// free entire list
		return (0);
	}
	return (ft_lststrcat(&head, last));
}
