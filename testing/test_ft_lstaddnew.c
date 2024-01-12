/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_lstaddnew.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mateo <mateo@student.42abudhabi.ae>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/12 07:05:07 by mateo             #+#    #+#             */
/*   Updated: 2024/01/12 07:05:08 by mateo            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

t_list	*ft_lstaddnew(t_list **head)
{
	t_list	*new;
	t_list	*last;

	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return (0); 
	new->next = 0;
	if (!(*head))
	{
		printf("here");
		*head = new;
	}
	else
	{
		last = *head;
		while (last->next)
			last = last->next;
		last->next = new;
	}
	return (new);
}

int	ft_lstsize(t_list *lst)
{
	int		count;
	t_list	*current;

	current = lst;
	count = 0;
	while (current)
	{
		count++;
		current = current->next;
	}
	return (count);
}

int main(void)
{
	t_list *head;
	t_list *new;
	
	head = 0;
	new = ft_lstaddnew(&head);
	printf("%d\n", ft_lstsize(head));
	new = ft_lstaddnew(&head);
	printf("%d\n", ft_lstsize(head));
}