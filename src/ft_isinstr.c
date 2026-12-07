/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isinstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ngero <ngero@student.codam.nl>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:37:48 by ngero             #+#    #+#             */
/*   Updated: 2026/12/07 17:41:29 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isinstr(int c, const char *str)
{
	if ((unsigned char)c == '\0')
		return (1);
	while (*str)
		if ((unsigned char)c == *str++)
			return (1);
	return (0);
}
