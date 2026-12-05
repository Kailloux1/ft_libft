/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:14:13 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/12/05 11:07:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

/*
Adds the node ’new’ at the beginning of the list.
*/
void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}

// int	main(void)
// {
// 	t_list	*jc;
// 	int		nb[] = {5, 4, 3, 2, 1};
// 	int		i;
//
// 	jc = NULL;
// 	i = 0;
// 	while (i < 5)
// 	{
// 		ft_lstadd_front(&jc, ft_lstnew(&nb[i]));
// 		i++;
// 	}
// 	print_list(jc);
// 	ft_lstclear(&jc, no_del);
// 	return (0);
// }
