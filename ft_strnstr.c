/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:20 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/19 15:35:17 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

/*
Locates the first occurrence of the NUL-terminated string 'little'
in the string 'big', where not more than 'len' characters are
searched. Characters that appear after a '\0' are not searched.
Returns 'big' if 'little' is empty, a pointer to the first character
of the match, or NULL if 'little' is not found.
*/
char	*ft_strnstr(const char *big, const char *little, size_t len)
{
  size_t i;
  size_t j;

  i = 0;
  j = 0;
  if (!little[j])
  return ((char *)big);
  while(i < len && big[i])
  {
    while (i + j < len && little[j] && big[i +j] == little[j])
      j++;
    if (!little[j])
      return ((char *)big + i);
    else
      j = 0;
    i++;
  }
  return (NULL);
}

/* A REVOIR ON A PAS COMPRIS JE CROIS */
