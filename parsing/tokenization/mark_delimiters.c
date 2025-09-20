/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mark_delimiters.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maeskhai <maeskhai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 11:04:53 by sabderra          #+#    #+#             */
/*   Updated: 2025/09/16 12:29:06 by maeskhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

void	mark_heredoc_delimiters(t_token **tokens)
{
	t_token	*curr;

	if (!tokens || !*tokens)
		return ;
	curr = *tokens;
	while (curr)
	{
		if (curr->next && !curr->has_space_after
			&& has_quote(curr->next->value))
			curr->has_quote = 1;
		curr = curr->next;
	}
}
