/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 07:07:10 by mateo             #+#    #+#             */
/*   Updated: 2024/01/13 09:59:51 by mateo            ###   ########.fr       */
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

void	ft_lstclear(t_list **head)
{
	t_list	*start;
	t_list	*prev;

	printf("before freeing: head->str: %s\n", (*head)->str);
	
	start = (*head)->prev;
	while (start)
	{
		prev = start->prev;
		printf("str to be freed: %s\n", start->str);
		free(start->str);
		start->str = 0;
		free(start);
		start = prev;
	}
	(*head)->prev = 0;
	printf("after freeing: head->str: %s\n", (*head)->str);

}

t_list	*ft_lstaddnew(t_list **head, int blank)
{
	t_list	*new;
	t_list	*last;

	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return (0); 
	new->next = 0;
	new->prev = 0;
	new->str = 0;
	new->eof = 0;
	if (blank)
		new->str = calloc(BUFFER_SIZE + 1, sizeof(char));			// replace with ft_calloc or malloc + null terminate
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
	
	printf("\\\\\\\\split\n");
	
	last->nl = 1;
	*newline = '\0';						//null terminate in node
	new = ft_lstaddnew(&last, 0);
	new->str = newline + 1;					// point new node to same str
	if (last->eof == 1)
	{
		last->eof = 0;
		new->eof = 1;
	}
	return (new);
}

int ft_lststrlen(t_list *head, t_list *last)
{
	int	totlen;

	totlen = 0;
	if (head == last)
	{
		totlen = ft_strlen(head->str);
	}
	else
	{
		while (head != last)
		{
			totlen += ft_strlen(head->str);
			head = head->next;
		}
	}
	return (totlen);
}

char	*ft_lststrcat(t_list **head, t_list *last)						// need to free nodes
{
	char	*fullline;
	int		len;
	int		i;
	int		j;

	printf("\\\\\\\\strcat\n");
	printf("lstsize: %d\n", ft_lstsize(*head));
	if (ft_lstsize(*head) == 1)
	{
		printf("head: str: %s, nl: %d, eof: %d\n", (*head)->str, (*head)->nl, (*head)->eof);
	}
	if (ft_lstsize(*head) == 2)
	{
		printf("head: str: %s, nl: %d, eof: %d\n", (*head)->str, (*head)->nl, (*head)->eof);
		printf("next: str: %s, nl: %d, eof: %d\n", (*head)->next->str, (*head)->next->nl, (*head)->next->eof);
		printf("head using prev: str: %s, nl: %d, eof: %d\n", (*head)->next->prev->str, (*head)->next->prev->nl, (*head)->next->prev->eof);
	}
	len = ft_lststrlen(*head, last);
	printf("len:%d\n", len);
	if (!len)
	{
		return (0);
	}
	if (((*head)->nl == 1) || (last->prev->nl == 1))
	{
		printf("//add new line\n");
		fullline = calloc((len + 2), sizeof(char));							// replace with ft_calloc
		fullline[len] = '\n';
	}
	else
		fullline = calloc((len + 1), sizeof(char));							// replace with ft_calloc
	// printf("before: head: %p, last: %p\n", *head, last);
	// printf("before: eof head: %d, last: %d\n", (*head)->eof, (last)->eof);
	i = 0; 
	while (i < len)
	{
		j = 0;
		while ((*head)->str[j])
			fullline[i++] = (*head)->str[j++];
		// if (*head != last)
			*head = (*head)->next;
		// printf("after: i: %d: head address: %p\n", i, *head);
	}
	printf("lstsize: %d\n", ft_lstsize(*head));
	if (ft_lstsize(*head) == 1)
	{
		printf("head: str: %s, nl: %d, eof: %d\n", (*head)->str, (*head)->nl, (*head)->eof);
	}
	if ((*head)->prev)
	{
		printf("prev exists\n");
		printf("prev: str: %s, nl: %d, eof: %d\n", (*head)->prev->str, (*head)->prev->nl, (*head)->prev->eof);

	}
	// if (((*head)->nl == 1) || (last->prev->nl == 1))
	// fullline[i++] = '\n';
	// printf("after: head: %p, last: %p\n", *head, last);
	// printf("after: eof head: %d, last: %d\n", (*head)->eof, (last)->eof);
	ft_lstclear(head);
	if ((*head)->prev)
	{
		printf("prev exists\n");
		printf("prev str: %s\n", (*head)->prev->str);
	}
	else
		printf("freed\n");
	printf("lstsize: %d\n", ft_lstsize(*head));
	if (ft_lstsize(*head) == 1)
	{
		printf("head: str: %s, nl: %d, eof: %d\n", (*head)->str, (*head)->nl, (*head)->eof);
	}
	return (fullline);
}

char	*get_next_line(int fd)
{
	static t_list	*head;
	t_list			*last;
	int				read_r;
	char			*newline;

	newline = 0;															// if head = 0 || head != 0 && !ft_strchr(head, '\n)
	read_r = 1;
	last = head;
	if (head && head->eof == 1)
		read_r = 0;
	if (head && ft_strchr(head->str, '\n'))
		newline = ft_strchr(head->str, '\n');
	while (read_r > 0 && !newline)
	{
		printf("\\\\\\\\while loop\n");
		last = ft_lstaddnew(&head, 1);
		read_r = read(fd, last->str, BUFFER_SIZE);
		printf("read line: %s\n", last->str);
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
		printf("fail");
		// ft_lstclear(head, last); 						// free entire list
		return (0);
	}
	return (ft_lststrcat(&head, last));
}
