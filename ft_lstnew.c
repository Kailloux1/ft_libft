/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:01:41 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/12/01 16:46:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

// Allocates memory (using malloc(3)) and returns a new
// node. The ’content’ member variable is initialized
// with the given parameter ’content’. The variable
// ’next’ is initialized to NULL.

t_list	*ft_lstnew(void *content)
{
	t_list	*head;

	head = malloc(sizeof(struct s_list));
	if (!head)
		return (NULL);
	head->content = content;
	head->next = NULL;
	return (head);
}
