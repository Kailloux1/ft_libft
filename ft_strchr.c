/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:15 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/11 15:23:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char *ft_strchr(const char *s, int c)
{
  char *str;
  char cible;
  size_t len;
  size_t i;

  i = 0;
  len = ft_strlen(s);
  str = (char *)s;
  cible = c;
  while (i <= len)
  {
    if(str[i] == cible)
      return (&str[i]);
    i++;
  }
  return (NULL);
}
