/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/15 10:44:44 by mateo             #+#    #+#             */
/*   Updated: 2024/01/15 09:09:15 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"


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

int	ft_strlen(char *str)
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

