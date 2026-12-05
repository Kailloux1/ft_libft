/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:40:31 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/12/04 11:41:44 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

// Takes a node as parameter and frees its content using
// the function ’del’. Frees the node itself but does
// NOT free the next node.

void ft_lstdelone(t_list *lst, void (*del)(void *))
{
  if (!lst || !del)
      return ;
  del(lst->content);
  free(lst);
}
