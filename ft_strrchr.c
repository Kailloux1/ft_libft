/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:21 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/11 15:23:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char *ft_strrchr(const char *s, int c)
{
  char *str;
  char cible;
  size_t len;
  int i;

  len = ft_strlen(s);
  i = len;
  str = (char *)s;
  cible = c;
  while (i >= 0)
  {
    if(str[i] == cible)
      return (&str[i]);
    i--;
  }
  return (NULL);
}
