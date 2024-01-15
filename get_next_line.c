/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 07:07:10 by mateo             #+#    #+#             */
/*   Updated: 2024/01/15 09:09:08 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

t_list	*ft_lstaddnew(t_list **head, int csize, int calloc)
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
	if (calloc == 1)
		new->str = ft_calloc(csize, sizeof(char));
	else
	{
		new->str = malloc(csize * sizeof(char));
		new->str[csize - 1] = '\0';
	}
	if (!(new->str))
		return (0);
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
	return (new);
}

t_list	*ft_lstsplit(t_list *last, char *newline)
{
	t_list	*new;
	int		newlen;
	int		i;

	last->nl = 1;
	newlen = ft_strlen(last->str) - (newline - last->str) - 1;
	newline++;
	if (*newline != '\0')
	{
		new = ft_lstaddnew(&last, newlen + 1, 0);
		if (!new)
			return (0);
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
	else
		return (last);
}

// int	ft_lststrlen(t_list *head, t_list *last)
// {
// 	int	totlen;
// 	char	*temp;

// 	totlen = 0;
// 	if (head == last)
// 	{
// 		// totlen = ft_strlen(head->str);
// 		temp = head->str;
// 		while (*temp++)
// 			totlen++;
// 	}
// 	else
// 	{
// 		while (head->nl == 0 && head->eof == 0)
// 		{
// 			temp = head->str;
// 			while (*temp++)
// 				totlen++;
// 			// totlen += ft_strlen(head->str);
// 			head = head->next;
// 		}
// 		// totlen += ft_strlen(head->str);
// 		temp = head->str;
// 		while (*temp++)
// 			totlen++;
// 	}
// 	return (totlen);
// }

int	ft_lststrlen(t_list *head, t_list *last)
{
	int	totlen;
	
	totlen = 0;
	if (head == last)
		totlen = ft_strlen(head->str);
	else
	{
		while (head->nl == 0 && head->eof == 0)
		{
			totlen += ft_strlen(head->str);
			head = head->next;
		}
		totlen += ft_strlen(head->str);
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
	{
		ft_lstclear(head);
		return (0);
	}
	fullline = malloc((len + 1) * sizeof(char));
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
		ft_lstclear(&(*head)->prev);
	else
	{
		j = 0;
		while ((*head)->str[j])
			fullline[i++] = (*head)->str[j++];
		ft_lstclear(head);
	}
	return (fullline);
}

char	*get_next_line(int fd)
{
	static t_list	*head;
	t_list			*last;
	int				read_r;
	char			*newline;

	if (fd < 0 || BUFFER_SIZE < 1)
		return (0);
	newline = 0;
	read_r = 1;
	last = head;
	if (read(fd, 0, 0) < 0)
	{
		read_r = -1;
		ft_lstclear(&head);
		return (0);
	}
	if (read_r >= 0 && head && head->eof == 1)
		read_r = 0;
	if (read_r >= 0 && head && ft_strchr(head->str, '\n'))
		newline = ft_strchr(head->str, '\n');
	while (read_r > 0 && !newline)
	{
		last = ft_lstaddnew(&head, BUFFER_SIZE + 1, 1);
		read_r = read(fd, last->str, BUFFER_SIZE);
		newline = ft_strchr(last->str, '\n');
	}
	if (read_r == 0)
		last->eof = 1;
	if (read_r >= 0 && newline)
		last = ft_lstsplit(last, newline);
	else if (read_r < 0)
		ft_lstclear(&last);
	return (ft_lststrcat(&head, last));
}
