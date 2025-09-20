/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_env.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maeskhai <maeskhai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 11:06:41 by sabderra          #+#    #+#             */
/*   Updated: 2025/09/16 12:03:14 by maeskhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

t_env	*init_env(char **envp)
{
	t_env	*head;
	t_env	*new;
	char	*entry;
	char	*equal;

	head = NULL;
	while (*envp)
	{
		entry = *envp;
		equal = ft_strchr(entry, '=');
		if (equal)
		{
			new = malloc(sizeof(t_env));
			if (!new)
				return (NULL);
			new->key = ft_substr(entry, 0, equal - entry);
			new->value = ft_strdup(equal + 1);
			new->next = head;
			new->eg = true;
			head = new;
		}
		envp++;
	}
	return (head);
}
