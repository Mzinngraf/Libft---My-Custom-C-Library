/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:31:20 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/07 12:48:30 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}
/* void iteri_upper(unsigned int i, char *c)
{	
	(void)i;
	*c = ft_toupper(*c);
}
int main()
{
	char str[50] = "Marcao";
	ft_striteri(str, iteri_upper);
	printf("%s\n", str);
} */