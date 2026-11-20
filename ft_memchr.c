/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:12 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/19 16:54:42 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

/*
Locates the first occurrence of 'c' (converted to an unsigned char)
in the first 'n' bytes of the memory area 's'.
Returns a pointer to the matching byte, or NULL if it is not found.
*/

void	*ft_memchr(const void *s, int c, size_t n)
{
  const unsigned char *str;
  unsigned char cible;
  size_t i;

  str = s;
  cible = c;
  i = 0;
  while (i < n)
  {
    if (str[i] == cible)
      return ((void *)str + i);
    i++;
  }
  return (NULL);
}
