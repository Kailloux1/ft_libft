/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ktrotoui <ktrotoui@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:22:06 by ktrotoui          #+#    #+#             */
/*   Updated: 2026/11/11 15:23:46 by ktrotoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int atoi(const char *nptr)
{
  int res;
  int i;
  int signe;

  res = 0;
  i = 0;
  signe = 1;  
  while (nptr[i] == ' ')
    i++;
  if (nptr[i] == '-' || nptdr[i] == '+')
  {
    if (nptr[i] == '-')
      signe = -1;
    i++;
  }
  if (nptr[i] >= '0' && nptdr[i] <= '9')
  {
    res = (res * 10) + (nptr[i] - '0');
    i++;
  }
  return (res * signe);
}

