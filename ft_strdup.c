/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:26:07 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/19 15:35:16 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

/*
Allocates (with malloc(3)) and returns a copy of the string 's'.
The returned pointer can be passed to free().
Returns NULL if the allocation fails.
*/
char	*ft_strdup(const char *s)
{
  char *str;
  int i;
  
  i = 0;
  str = malloc(sizeof(char) * (ft_strlen(s) + 1));
  if (!str)
    return (NULL);
  while (s[i])
  {
    str[i] = s[i];
    i++;
  }
  str[i] = 0;
  return (str);
} 
