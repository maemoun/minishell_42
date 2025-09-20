/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_exit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maeskhai <maeskhai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 11:06:35 by sabderra          #+#    #+#             */
/*   Updated: 2025/09/16 11:33:20 by maeskhai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.h"

void	handle_exit(t_env *env_list, char *input)
{
	write(1, "exit\n", 5);
	free_env_list(env_list);
	free(input);
	rl_clear_history();
	exit(0);
}
