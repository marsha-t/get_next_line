/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/15 10:44:44 by mateo             #+#    #+#             */
/*   Updated: 2024/01/15 15:26:25 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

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

int	ft_lstclear(t_list **lst, int forward)
{
	t_list	*start;
	t_list	*next;

	if (!lst || !(*lst))
		return (-1);
	start = *lst;
	next = 0;
	while (start)
	{
		if (forward == 1)
			next = start->next;
		else
			next = start->prev;
		free(start->str);
		start->str = 0;
		free(start);
		start = next;
	}
	(*lst) = 0;
	return (-1);
}
