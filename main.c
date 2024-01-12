/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:22:27 by mateo             #+#    #+#             */
/*   Updated: 2024/01/12 19:16:22 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

int	main(void)
{
	int		fd_x;
	int		fd_y;
	size_t	read_r;
	char	*str;

	fd_x = open("x.txt", O_RDONLY);
	fd_y = open("y.txt", O_RDONLY);

	if (fd_x > 0 && fd_y > 0)
	{
		get_next_line(fd_y);
		get_next_line(fd_x);
		get_next_line(fd_x);
		get_next_line(fd_x);
		get_next_line(fd_y);
		get_next_line(fd_y);
		get_next_line(fd_y);
		get_next_line(fd_y);
		get_next_line(fd_y);
	}
	return (0);
}