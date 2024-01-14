/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 07:07:10 by mateo             #+#    #+#             */
/*   Updated: 2024/01/14 20:50:08 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>
#include <assert.h>

int	ft_lstsize(t_list *lst)			//temp
{
	int		count;
	t_list	*current;

	current = lst;
	count = 0;
	while (current)
	{
		count++;
		current = current->next;
	}
	return (count);
}

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;
	void	*temp;
	int		bytes;
	
	if ((size > 0) && (count > 0) && (count > (SIZE_MAX / size)))
		return (0);
	if ((count == INT_MAX) && (size == INT_MAX))
		return (0);
	bytes = count * size;
	ptr = (void *)malloc(bytes);
	if (!ptr)
		return (0);
	temp = ptr;
	while (bytes--)
	{
		*(unsigned char *)temp = 0;
		temp++;
	}
	return (ptr);
}

int		ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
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

void	ft_lstclear(t_list **lst)
{
	t_list	*start;
	t_list	*prev;

	// printf("\\\\\\\\lstclear\n");
	if (!lst || !(*lst))
		return ;
	start = *lst;
	while (start)
	{
		prev = start->prev;
		free(start->str);
		start->str = 0;
		free(start);
		start = prev;
	}
	(*lst) = 0;
}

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
	new->str = ft_calloc(csize, sizeof(char));
	if (!(new->str))
		return (0);
	if (!(*head))
		*head = new;												// the reason for double pointer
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

t_list *ft_lstsplit(t_list *last, char *newline)
{
	t_list	*new;
	int		newlen;
	int		i;
	
	// printf("\\\\\\\\split\n");
	last->nl = 1;
	newlen = ft_strlen(last->str) - (newline - last->str) - 1;
	newline++;
	if (*newline != '\0')
	{
		new = ft_lstaddnew(&last, newlen + 1);
		if (!new)
			return (0);
		i = 0;
		while (newlen--)
		{
			new->str[i] = *(newline + i);
			i++;
		}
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

int ft_lststrlen(t_list *head, t_list *last)
{
	int	totlen;

	// printf("\\\\\\\\\\strlen\n");
	totlen = 0;
	if (head == last)
	{
		totlen = ft_strlen(head->str);
	}
	else
	{
		while (head->nl == 0 && head->eof == 0)
		// while (head != last)							//note: nl is either in penultimate or last
		{
			totlen += ft_strlen(head->str);
			head = head->next;
		}
		if (head->nl || head->eof)						//need to cater for eof also 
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

	// printf("\\\\\\\\strcat\n");
	// printf("lstsize: %d\n", ft_lstsize(*head));
	// if (ft_lstsize(*head) == 1)
	// {
	// 	printf("head: str: %s, nl: %d, eof: %d\n", (*head)->str, (*head)->nl, (*head)->eof);
	// 	printf("head addr: %p, head->str: %p\n", (*head), (*head)->str);
	// }
	// if (ft_lstsize(*head) == 2)
	// {
	// 	printf("head: str: %s, nl: %d, eof: %d\n", (*head)->str, (*head)->nl, (*head)->eof);
	// 	printf("last: str: %s, nl: %d, eof: %d\n", (last)->str, (last)->nl, (last)->eof);
	// }
	// if (ft_lstsize(*head) == 3)
	// {
	// 	printf("head: str: %s, nl: %d, eof: %d\n", (*head)->str, (*head)->nl, (*head)->eof);
	// 	printf("last->prev: str: %s, nl: %d, eof: %d\n", (last)->prev->str, (last)->prev->nl, (last)->prev->eof);
	// 	printf("last: str: %s, nl: %d, eof: %d\n", (last)->str, (last)->nl, (last)->eof);
	// }
	len = ft_lststrlen(*head, last);
	// printf("len:%d\n", len);
	if (!len)
	{
		ft_lstclear(head);
		return (0);
	}
	fullline = ft_calloc((len + 1), sizeof(char));
	i = 0; 
	while (i < len && ((*head)->next))
	{
		j = 0;
		while ((*head)->str[j])
			fullline[i++] = (*head)->str[j++];
		*head = (*head)->next;
	}
	// printf("lstsize: %d\n", ft_lstsize(*head));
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
	if (read(fd, 0, 0) < 0)
	{
		ft_lstclear(&head);
		return (0);
	}
	newline = 0;
	read_r = 1;
	last = head;
	if (head && head->eof == 1)
		read_r = 0;
	if (head && ft_strchr(head->str, '\n'))
		newline = ft_strchr(head->str, '\n');
	while (read_r > 0 && !newline)
	{
		// printf("\\\\\\\\while loop\n");
		last = ft_lstaddnew(&head, BUFFER_SIZE + 1);
		read_r = read(fd, last->str, BUFFER_SIZE);
		// printf("read_r: %d, read line: %s, strlen: %d\n", read_r, last->str, ft_strlen(last->str));
		if (read_r > 0 && read_r < BUFFER_SIZE)
			read_r = 0;
		newline = ft_strchr(last->str, '\n');
	}
	if (read_r == 0)
		last->eof = 1;
	if (read_r >= 0 && newline)
		last = ft_lstsplit(last, newline);
	else if (read_r < 0)
	{
		ft_lstclear(&last);
		return (0);
	}
	return (ft_lststrcat(&head, last));
}
