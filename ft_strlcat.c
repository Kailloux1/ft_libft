/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:16 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/11 15:23:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t  ft_strlcat(char *dst, const char *src, size_t size)
{
  size_t i;
  size_t src_len;
  size_t dst_len;

  i = 0;
  dst_len = ft_strlen(dst);
  src_len = ft_strlen(src);
   if (size <= dst_len)
    return (size + src_len);
  while (src[i] && dst_len + i < size - 1)
  {
    dst[dst_len + i] = src[i];
      i++;
  }
  dst[dst_len + i] = '\0';
  return(dst_len + src_len);
}
