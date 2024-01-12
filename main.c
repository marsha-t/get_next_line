/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:22:27 by mateo             #+#    #+#             */
/*   Updated: 2024/01/12 07:45:01 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>


int	main(void)
{
	int		fd;
	size_t	read_r;
	char	*str;

	fd = open("test.txt", O_RDONLY);
	if (fd > 0)
	{
		get_next_line(fd);
		// read_r = read(fd, str, 9);
		// if (read_r >= 0)
		// {
		// 	printf("%s\n", str);
		// }
	}
	return (0);
}