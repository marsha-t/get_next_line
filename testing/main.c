/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:22:27 by mateo             #+#    #+#             */
/*   Updated: 2024/01/13 10:49:10 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

int	main(void)
{
	int		fd_w;
	int		fd_x;
	int		fd_y;
	int		fd_z;
	size_t	read_r;
	char	*str;
	
	str = calloc(BUFFER_SIZE + 1, sizeof(char));			// replace with ft_calloc or malloc + null terminate
	fd_w = open("w.txt", O_RDONLY);
	fd_x = open("x.txt", O_RDONLY);
	fd_y = open("y.txt", O_RDONLY);
	fd_z = open("z.txt", O_RDONLY);
	printf("%d, %d, %d, %d\n", fd_w, fd_x, fd_y, fd_z);

	// if (fd_w > 0)
	// {
	// 	 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 1\n");
	// 	 printf("w: .%s.\n", get_next_line(fd_w));
	// 	 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 2\n");
	// 	  printf("w: .%s.\n", get_next_line(fd_w));
	// 	 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 3\n");
	// 	 printf("w: .%s.\n", get_next_line(fd_w));
	// 	 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 4\n");
	// 	 printf("w: .%s.\n", get_next_line(fd_w));
	// }
	// if (fd_x > 0)
	// {
 	// 	 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 1\n");
	// 	 printf("x: .%s.\n", get_next_line(fd_x));
	// 	 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 2\n");
	// 	  printf("x: .%s.\n", get_next_line(fd_x));
	// 	 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 3\n");
	// 	 printf("x: .%s.\n", get_next_line(fd_x));
	// 	 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 4\n");
	// 	 printf("x: .%s.\n", get_next_line(fd_x));

	// }
	if (fd_x > 0)
	{
		printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 1\n");
		printf("y: .%s.\n", get_next_line(fd_y));
		printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 2\n");
		printf("y: .%s.\n", get_next_line(fd_y));
		printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 3\n");
		printf("y: .%s.\n", get_next_line(fd_y));
		printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 4\n");
		printf("y: .%s.\n", get_next_line(fd_y));
	}
		// if (get_next_line(fd_x) == 0)
		// 	printf("null");
		
		

	
	/*Test empty file*/
	// if (fd_z > 0)
	// {
	// 	read_r = read(fd_z, str, 1);
	// 	printf("%ld\n", read_r);
	// 	if (read_r == 0)
	// 	{
	// 		printf("zero\n");
	// 		if (str == 0)
	// 			printf("str is null\n");
	// 		if (ft_strchr(str, '\n') == 0)
	// 			printf("strchr is null\n");;
	// 	}
	// }

	// Test invalid file
	// fd_x = open("doesntexist.txt", O_RDONLY);
	// printf("%d\n", fd_x);
	
	return (0);
}
