/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/10 14:19:12 by mateo             #+#    #+#             */
/*   Updated: 2024/01/11 11:27:19 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H

# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# define BUFFER 10

typedef	struct	s_list
{
	struct s_list	*next;
	struct s_list	*prev;
	char			*str;
	int				full;
}	t_list;

char	*get_next_line(int fd);

#endif