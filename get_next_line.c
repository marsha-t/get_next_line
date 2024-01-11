/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:18:19 by mateo             #+#    #+#             */
/*   Updated: 2024/01/11 14:13:17 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

#include <stdio.h>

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


char *get_next_line(int fd)
{
	int	read_r;
	t_list	*head;
	char	*str;
	char	*start;
	int		i;
	
	str = calloc(BUFFER, sizeof(char));
	read_r = read(fd, str, BUFFER - 1);
	if (read_r >= 0)
	{
		printf("%s\n", str);
	}
	start = str;
	head = malloc(sizeof(t_list));
	if (!head)
		return (0);
	head->next = 0;
	head->prev = 0;
	head->str = 0;
	head->full = 0;
	
	while (*str)
	{
		i = 0;
		head->str = calloc(ft_strchr(str, '\n') - start + 1, sizeof(char));
		while (start < ft_strchr(str, '\n') + 1)
			head->str[i++] = *(start++);	
	}
	return (0);
}