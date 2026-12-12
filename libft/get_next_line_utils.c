/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 01:51:34 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/08 18:30:03 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ftt_strlen(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_containnewline(char *str)
{
	int	i;

	if (!str)
		return (-1);
	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			return (i);
		i++;
	}
	return (-1);
}

char	*ftt_strjoin(char *stash, char *temp)
{
	int		size;
	int		i;
	int		j;
	char	*new;

	size = ftt_strlen(stash) + ftt_strlen(temp);
	new = malloc((size + 1) * sizeof(char));
	if (!new)
	{
		free(stash);
		return (NULL);
	}
	i = 0;
	while (stash && stash[i])
	{
		new[i] = stash[i];
		i++;
	}
	j = 0;
	while (temp[j])
		new[i++] = temp[j++];
	new[i] = '\0';
	free(stash);
	return (new);
}

int	ft_strln(char *stash)
{
	int	i;

	i = 0;
	while (stash[i] != '\n' && stash[i])
		i++;
	if (stash[i] == '\n')
		i++;
	return (i);
}
