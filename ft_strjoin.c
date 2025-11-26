/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 10:26:27 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/07 12:51:07 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	char	*n_str;
	size_t	i;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	i = 0;
	n_str = malloc(len1 + len2 + 1);
	if (n_str == NULL)
		return (NULL);
	while (i < len1)
	{
		n_str[i] = s1[i];
		i++;
	}
	i = 0;
	while (i < len2)
	{
		n_str[len1 + i] = s2[i];
		i++;
	}
	n_str[len1 + len2] = '\0';
	return (n_str);
}
/* int main()
{
	printf("%s\n", ft_strjoin("Marcao", " a fera"));
} */