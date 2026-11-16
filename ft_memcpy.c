/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:13 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/12 12:46:36 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void *ft_memcpy(void *dest, const void *src, size_t n)
{
  unsigned char *dest1;
  const unsigned char *src1;
  size_t i;

  dest1 = (unsigned char *)dest;
  src1 = (const unsigned char *) src;
  i = 0;
  if (!dest1 && !src1)
    return (NULL);
  while (i < n)
  {
    dest1[i] = src1[i];
    i++;
  }
  return (dest);
}
