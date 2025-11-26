/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmourao- <mmourao-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 09:18:35 by mmourao-          #+#    #+#             */
/*   Updated: 2025/11/07 14:33:17 by mmourao-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	result_len;
	size_t	s_len;
	char	*sub;

	i = 0;
	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		result_len = 0;
	else if (len > (s_len - start))
		result_len = (s_len - start);
	else
		result_len = len;
	sub = malloc(sizeof(char) * (result_len + 1));
	if (!sub)
		return (NULL);
	while (i < result_len)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
/* int	main(void)
{
	char *s = "Marcao a fera";
	int start = 5;
	int end = 12;

	printf("%s\n", ft_substr(s, start, end));
} */