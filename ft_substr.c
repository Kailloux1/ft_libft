/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 12:31:41 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/22 14:21:51 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

/*
Allocates (with malloc(3)) and returns a substring from the string
's'. The substring begins at index 'start' and is of maximum size
'len'.
Returns NULL if the allocation fails.
*/

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
  char *str;
  unsigned int i;
  size_t s_len;

  s_len = ft_strlen(s);
  if (start > s_len)
    return (ft_strdup(""));
  if (len > s_len - start)
        len =  s_len - start;
  str = malloc(sizeof(char) * (len + 1));
  if (!str)
    return (NULL);
  i = 0;
  while (i < len && s[start + i])
  {
    str[i] = s[start + i];
    i++;
  }
    str[i] = 0;
  return (str);
} 
