/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 10:40:29 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/12/05 11:07:22 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

// Deletes and frees the given node and all its
// successors, using the function ’del’ and free(3).
// Finally, set the pointer to the list to NULL.

void ft_lstclear(t_list **lst, void (*del)(void *))
{
  t_list *swap;

  if (!lst || !del || !*lst)
    return ;
  while (*lst != NULL)
  {
    swap = (*lst)->next;
    ft_lstdelone(*lst,  del);
    *lst = swap;
  }
  *lst = NULL;
}
