/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_dollar_quote.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maeskhai <maeskhai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 11:00:39 by sabderra          #+#    #+#             */
/*   Updated: 2025/09/16 12:27:25 by maeskhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

char	*extract_dollar_quote(const char *str)
{
	char	quote;
	int		i;
	int		len;
	char	*res;
	int		j;

	quote = str[1];
	i = 2;
	len = 0;
	while (str[i + len] && str[i + len] != quote)
		len++;
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	j = 0;
	while (j < len)
	{
		res[j] = str[i + j];
		j++;
	}
	res[len] = '\0';
	return (res);
}

char	*t_handle_dollar_quote(const char *str)
{
	if (str[0] == '$' && (str[1] == '\'' || str[1] == '"'))
		return (extract_dollar_quote(str));
	return (NULL);
}

void	handle_plain_char(const char *input, t_fir_expand_elements *st)
{
	st->result = expand_char_literal(st, input[st->i]);
	st->i++;
}
