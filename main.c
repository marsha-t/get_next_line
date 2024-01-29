/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:22:27 by mateo             #+#    #+#             */
/*   Updated: 2024/01/29 07:39:08 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>
#include <fcntl.h>
#include <limits.h>

// int	ft_lstsize(t_list *lst)			//temp
// {
// 	int		count;
// 	t_list	*current;

// 	current = lst;
// 	count = 0;
// 	while (current)
// 	{
// 		count++;
// 		current = current->next;
// 	}
// 	return (count);
// }

int	main(void)
{
	int		fd_w;
	int		fd_x;
	int		fd_y;
	int		fd_z;
	char	*str;
	
	str = calloc(BUFFER_SIZE + 1, sizeof(char));
	// fd_w = open("w.txt", O_RDONLY);
	// fd_x = open("x.txt", O_RDONLY);
	// fd_y = open("y.txt", O_RDONLY);
	// fd_z = open("z.txt", O_RDONLY);
	// printf("%d, %d, %d, %d\n", fd_w, fd_x, fd_y, fd_z);
	// file that doesn't end with nl
	
	// printf("BUFFER_SIZE: %ld\n", BUFFER_SIZE);
	// printf("SSIZE_MAX: %ld\n", SSIZE_MAX);

	// if (fd_w > 0) 
	// {
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 1\n");
	// 	printf("w: .%s.\n", get_next_line(fd_w));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 2\n");
	// 	printf("w: .%s.\n", get_next_line(fd_w));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 3\n");
	// 	printf("w: .%s.\n", get_next_line(fd_w));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 4\n");
	// 	printf("w: .%s.\n", get_next_line(fd_w));
	// }
	
	// file ending with nl
	// if (fd_x > 0) 
	// {
 	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 1\n");
	// 	printf("x: .%s.\n", get_next_line(fd_x));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 2\n");
	// 	printf("x: .%s.\n", get_next_line(fd_x));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 3\n");
	// 	printf("x: .%s.\n", get_next_line(fd_x));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 4\n");
	// 	printf("x: .%s.\n", get_next_line(fd_x));
	// }
	
	// long lines w/o nl ending
	// if (fd_y > 0)
	// {
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 1\n");
	// 	printf("y: .%s.\n", get_next_line(fd_y));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 2\n");
	// 	printf("y: .%s.\n", get_next_line(fd_y));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 3\n");
	// 	printf("y: .%s.\n", get_next_line(fd_y));
	// 	printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 4\n");
	// 	printf("y: .%s.\n", get_next_line(fd_y));
	// }
	
	// standard input
	printf("input: .%s.\n", get_next_line(0));
	
	// standard output
	// printf("output: .%s.\n", get_next_line(1));

	// standard error
	// printf("error: .%s.\n", get_next_line(2));

	// multiple fds
	// if (fd_x > 0 && fd_y > 0)
	// {
	// 		printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call x\n");
	// 		printf("x: .%s.\n", get_next_line(fd_x));
	// 		printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call y\n");
	// 		printf("y: .%s.\n", get_next_line(fd_y));
	// 		printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 3\n");
	// 		printf("x: .%s.\n", get_next_line(fd_x));
	// 		printf("\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\call 4\n");
	// 		printf("y: .%s.\n", get_next_line(fd_y));
	// }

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

	// Test errors
	// printf("%s", get_next_line(-1));
	

	return (0);
}
