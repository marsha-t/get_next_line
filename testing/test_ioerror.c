/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ioerror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/13 06:35:35 by mateo             #+#    #+#             */
/*   Updated: 2024/01/16 12:23:59 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "get_next_line.h"
#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>


int main(void)
{
	
	// Reading closed file 
	// size_t	read_r;
	// int		fd_x;
	// char	*str;
	
	// str = calloc(5, sizeof(char));
	// fd_x = open("x.txt", O_RDONLY);
	// close(fd_x);
	// read_r = read(fd_x, str, 4);
	// printf("%d, %d\n", read_r, fd_x);
	
	
	// Reading invalid fd
	// size_t	read_r;
	// char	*str;
	
	// str = calloc(BUFFER_SIZE + 1, sizeof(char));
	// read_r = read(-1, str, 1);
	// printf("%ld\n", read_r);
	
}