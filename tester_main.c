/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tester_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/14 14:07:49 by mateo             #+#    #+#             */
/*   Updated: 2024/01/14 15:04:44 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

int	main(void)
{
	// Invalid fd
	// if (get_next_line(-1) == 0)
	// 	printf("null\n");
	// printf("%s\n", get_next_line(-1));

	int fd = open("nl.txt", O_RDONLY);
	printf("\\\\\\\\call 1\n");
	printf("%s\n", get_next_line(fd));
	printf("\\\\\\\\call 2\n");
	if (get_next_line(fd) == 0)
		printf("null\n");
	// printf("%s\n", get_next_line(fd));

	
	// close (fd);
	// if (get_next_line(fd) == 0)
	// 	printf("null\n");
}