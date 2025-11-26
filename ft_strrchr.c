/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 11:54:08 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/07 14:42:00 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	char	*result;

	i = ft_strlen(s);
	result = NULL;
	while (1)
	{
		if ((unsigned char)s[i] == (unsigned char)c)
		{
			result = ((char *)&s[i]);
			return (result);
		}
		if (i == 0)
			break ;
		i--;
	}
	return (result);
}
/* int main()
{
	printf("%s\n", ft_strrchr("Marcao",'r'));
} */