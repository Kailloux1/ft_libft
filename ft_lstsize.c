/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:30:54 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/12/03 15:31:43 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

// Counts the number of nodes in the list.

unsigned int	ft_lstsize(t_list *lst)
{
	t_list			*courant;
	unsigned int	count;

	courant = lst;
	count = 0;
	while (courant != NULL)
	{
		courant = courant->next;
		count++;
	}
	return (count);
}
