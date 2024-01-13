/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ioerror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/13 06:35:35 by mateo             #+#    #+#             */
/*   Updated: 2024/01/13 06:36:57 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

int main(void)
{
	size_t	read_r;
	char	*str;
	
	str = calloc(BUFFER_SIZE + 1, sizeof(char));
	read_r = read(-1, str, 1);
	printf("%ld\n", read_r);
	
	for (int i = 0; i < BUFFER_SIZE + 1; i++)
	{
		if (str[i] == '\0')
			printf("i: %d: empty\n", i);
	}
}