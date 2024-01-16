/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 07:07:10 by mateo             #+#    #+#             */
/*   Updated: 2024/01/16 14:30:17 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <stdio.h>

t_list	*ft_lstaddnew(t_list **head, int csize)
{
	t_list	*new;
	t_list	*last;

	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return (0);
	new->next = 0;
	new->prev = 0;
	new->nl = 0;
	new->eof = 0;
	if (!(*head))
		*head = new;
	else
	{
		last = *head;
		while (last->next)
			last = last->next;
		last->next = new;
		new->prev = last;
	}
	new->str = malloc(csize * sizeof(char));
	if (!(new->str))
		return (0);
	return (new);
}

t_list	*ft_lstsplit(t_list *last, char *newline)
{
	t_list	*new;
	int		newlen;
	int		i;

	last->nl = 1;
	newlen = ft_strchr(last->str, '\0') - newline - 1;
	newline++;
	if (*newline != '\0')
	{
		new = ft_lstaddnew(&last, newlen + 1);
		if (!new)
			return (0);
		new->str[newlen] = '\0';
		i = -1;
		while (i++ < newlen)
			new->str[i] = *(newline + i);
		if (last->eof == 1)
		{
			last->eof = 0;
			new->eof = 1;
		}
		*newline = '\0';
		return (new);
	}
	return (last);
}

int	ft_lststrlen(t_list *head, t_list *last)
{
	int		totlen;
	char	*temp;

	totlen = 0;
	if (head == last)
	{
		temp = head->str;
		while (*temp++)
			totlen++;
	}
	else
	{
		while (head->nl == 0 && head->eof == 0)
		{
			temp = head->str;
			while (*temp++)
				totlen++;
			head = head->next;
		}
		temp = head->str;
		while (*temp++)
			totlen++;
	}
	return (totlen);
}

char	*ft_lststrcat(t_list **head, t_list *last)
{
	char	*fullline;
	int		len;
	int		i;
	int		j;

	len = ft_lststrlen(*head, last);
	if (!len)
		return (ft_lstclear(head, 1));
	fullline = malloc((len + 1) * sizeof(char));
	if (!fullline)
		return (ft_lstclear(head, 1));
	fullline[len] = '\0';
	i = 0;
	while (i < len && ((*head)->next))
	{
		j = 0;
		while ((*head)->str[j])
			fullline[i++] = (*head)->str[j++];
		*head = (*head)->next;
	}
	if (i == len)
		ft_lstclear(&(*head)->prev, 0);
	else
	{
		j = 0;
		while ((*head)->str[j])
			fullline[i++] = (*head)->str[j++];
		ft_lstclear(head, 0);
	}
	return (fullline);
}

char	*get_next_line(int fd)
{
	static t_list	*head_array[OPEN_MAX];					// array of pointers; amend to open_max
	t_list			*last_array[OPEN_MAX];
	int				read_r;
	char			*newline;

	if (fd < 0 || BUFFER_SIZE < 1)
		return (0);
	newline = 0;
	read_r = 1;
	last_array[fd] = head_array[fd];
	if (read(fd, 0, 0) < 0)
		return (ft_lstclear(&head_array[fd], 1));
	if (read_r >= 0 && head_array[fd] && ft_strchr(head_array[fd]->str, '\n'))
		newline = ft_strchr(head_array[fd]->str, '\n');
	while (read_r > 0 && !newline)
	{
		last_array[fd] = ft_lstaddnew(&head_array[fd], BUFFER_SIZE + 1);
		if (!last_array[fd])
			return (ft_lstclear(&head_array[fd], 1));
		read_r = read(fd, last_array[fd]->str, BUFFER_SIZE);
		last_array[fd]->str[read_r] = '\0';
		newline = ft_strchr(last_array[fd]->str, '\n');
	}
	if (read_r == 0)
		last_array[fd]->eof = 1;
	if (read_r >= 0 && newline)
		last_array[fd] = ft_lstsplit(last_array[fd], newline);
	if (read_r >= 0 && last_array[fd])
		return (ft_lststrcat(&head_array[fd], last_array[fd]));
	return (ft_lstclear(&head_array[fd], 1));
}
