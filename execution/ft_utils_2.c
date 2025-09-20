/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maeskhai <maeskhai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 11:13:31 by maeskhai          #+#    #+#             */
/*   Updated: 2025/09/16 11:13:32 by maeskhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include ".././parsing/main.h"

char	*ft_strjoin_2(char const *s1, char const *s2)
{
	char	*str;
	int		len_s;
	int		i;
	int		j;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		return (ft_strdup_2(s2));
	if (!s2)
		return (ft_strdup_2(s1));
	len_s = ft_strlen_2(s1) + ft_strlen_2(s2);
	str = (char *)malloc((sizeof(char) * len_s) + 1);
	if (!str)
		return (strerror(errno), NULL);
	i = 0;
	j = 0;
	while (s1[j])
		str[i++] = s1[j++];
	j = 0;
	while (s2[j])
		str[i++] = s2[j++];
	str[i] = '\0';
	return (str);
}

char	*ft_strdup_2(const char *s1)
{
	char	*str;
	size_t	i;

	i = 0;
	if (!s1)
		return (NULL);
	str = (char *)malloc(sizeof(char) * (ft_strlen_2(s1) + 1));
	if (!str)
		return (strerror(errno), NULL);
	while (s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

int	ft_atoi(const char *str)
{
	int					i;
	int					sign;
	unsigned long long	tot;

	i = 0;
	sign = 1;
	tot = 0;
	while ((str[i] <= 13 && str[i] >= 9) || str[i] == 32)
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		tot = (tot * 10) + (str[i] - 48);
		i++;
	}
	return ((int)(tot * sign));
}

char	*ft_substr_2(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	slen;
	size_t	i;

	if (!s)
		return (NULL);
	slen = ft_strlen_2(s);
	i = 0;
	if (start >= (unsigned int)slen)
		return (ft_strdup_2(""));
	if (len > slen - start)
		len = slen - start;
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (strerror(errno), NULL);
	while (i < len)
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_strchr_2(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)s + i);
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)s + i);
	return (NULL);
}
