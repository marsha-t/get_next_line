/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:22:27 by mateo             #+#    #+#             */
/*   Updated: 2024/01/13 09:50:20 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

int	main(void)
{
	int		fd_x;
	int		fd_y;
	int		fd_z;
	size_t	read_r;
	char	*str;
	
	// str = 0;
	str = calloc(BUFFER_SIZE + 1, sizeof(char));			// replace with ft_calloc or malloc + null terminate
	fd_x = open("x.txt", O_RDONLY);
	fd_y = open("y.txt", O_RDONLY);
	fd_z = open("z.txt", O_RDONLY);
	// printf("%d, %d, %d\n", fd_x, fd_y, fd_z);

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
	// fd_x = open("doesntexist.txt", O_RDONLY);
	// printf("%d\n", fd_x);
	
	if (fd_x > 0 && fd_y > 0)
	{
		
		 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\first call\n");
		 printf("final: .%s.\n", get_next_line(fd_x));
		 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\second call\n");
		  printf("final: .%s.\n", get_next_line(fd_x));
		 printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\third call\n");
		 printf("final: .%s.\n", get_next_line(fd_x));
		// if (get_next_line(fd_x) == 0)
		// 	printf("null");
		
		// printf(".%s.", get_next_line(fd_y));
		// printf(".%s.", get_next_line(fd_y));
		// printf(".%s.", get_next_line(fd_y));
		// printf(".%s.", get_next_line(fd_y));
		// printf(".%s.", get_next_line(fd_y));

		// get_next_line(fd_x);
		// get_next_line(fd_x);
		// get_next_line(fd_x);
		// get_next_line(fd_y);
		// get_next_line(fd_y);
		// get_next_line(fd_y);
		// get_next_line(fd_y);
		// get_next_line(fd_y);
	}
	return (0);
}