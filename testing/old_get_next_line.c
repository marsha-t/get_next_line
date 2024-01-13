/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:18:19 by mateo             #+#    #+#             */
/*   Updated: 2024/01/11 16:25:50 by mateo            ###   ########.fr       */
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

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	r;

	r = ft_strlen(src);
	i = 0;
	if (dstsize < 1)
		return (r);
	while ((src[i] != '\0') && (i < (dstsize - 1)))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (r);
}
size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	int		i;
	size_t	dest_l;
	size_t	src_l;
	size_t	total;

	dest_l = 0;
	src_l = 0;
	if (dst)
		dest_l = ft_strlen(dst);
	if (src)
		src_l = ft_strlen(src);
	src_l = ft_strlen(src);
	total = src_l + dest_l;
	if ((!dst && dest_l == dstsize) || dest_l > dstsize)
		return (src_l + dstsize);
	i = 0;
	while ((src[i] != '\0') && ((dest_l + 1) < dstsize))
	{
		dst[dest_l] = src[i];
		i++;
		dest_l++;
	}
	dst[dest_l] = '\0';
	return (total);
}

char	*get_next_line(int fd)
{
	int		read_r;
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
	while (*str)
	{
		if (strchr != 0)
		head->str = calloc(ft_strchr(str, '\n') - start + 1, sizeof(char));
		ft_strlcat(head->str, str, )
		// i = 0;
		// head->str = calloc(ft_strchr(str, '\n') - start + 1, sizeof(char));
		// while (start < ft_strchr(str, '\n') + 1)
		// 	head->str[i++] = *(start++);
	}
	return (0);
}
