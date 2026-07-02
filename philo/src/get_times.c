/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_times.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 12:16:02 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/06/22 16:11:11 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

long long	ft_elapsed_time(long long start_time)
{
	long long	curr_time;

	curr_time = ft_get_ms_time();
	return (curr_time - start_time);
}

long long	ft_get_ms_time(void)
{
	struct timeval	tr_time;
	long long		ms_time;

	ms_time = 0;
	gettimeofday(&tr_time, NULL);
	ms_time = (tr_time.tv_usec / 1000) + ((long long)tr_time.tv_sec * 1000);
	return (ms_time);
}

void	ft_milli_usleep(long long time_to_sleep)
{
	long long	start_time;

	start_time = ft_get_ms_time();
	while ((ft_get_ms_time() - start_time) < time_to_sleep)
	{
		usleep(400);
	}
}
