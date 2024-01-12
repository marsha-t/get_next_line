/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ptr_math.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 07:21:19 by mateo             #+#    #+#             */
/*   Updated: 2024/01/12 07:34:25 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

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
int	main(void)
{
	char *str = "abc def";
	char *sp = ft_strchr(str, ' ');
	
	printf("strlen: %d\n", ft_strlen(str));
	char *end = str + ft_strlen(str) -1;
	
	printf("str: %c, end: %c\n", *str, *end);
	printf("sp - str: %ld\n", sp - str);
	printf("end - str: %ld\n", end - str);
	printf("end - sp: %ld\n", end - sp);
	printf("final: %ld\n", ft_strlen(str) - (sp - str) - 1);
}