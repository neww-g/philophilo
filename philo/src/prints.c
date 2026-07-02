/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   unlocks.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 15:44:04 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/06/22 16:58:09 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

void	ft_print_fork_philo(t_philo *plato)
{
	long long	curr_time;

	pthread_mutex_lock(plato->can_print);
	curr_time = ft_elapsed_time(plato->start_time);
	printf("%llu\t%d\thas taken a fork\n",
		curr_time, (int)plato->philo_nbr);
	pthread_mutex_unlock(plato->can_print);
}

void	ft_print_eat_philo(t_philo *plato)
{
	long long	curr_time;

	pthread_mutex_lock(plato->can_print);
	curr_time = ft_elapsed_time(plato->start_time);
	printf("%llu\t%d\tis eating\n", curr_time, (int)plato->philo_nbr);
	pthread_mutex_unlock(plato->can_print);
}

void	ft_print_sleep_philo(t_philo *plato)
{
	long long	curr_time;

	pthread_mutex_lock(plato->can_print);
	curr_time = ft_elapsed_time(plato->start_time);
	printf("%llu\t%d\tis sleeping\n",
		curr_time, (int)plato->philo_nbr);
	pthread_mutex_unlock(plato->can_print);
}

void	ft_print_think_philo(t_philo *plato)
{
	long	curr_time;

	pthread_mutex_lock(plato->can_print);
	curr_time = ft_elapsed_time(plato->start_time);
	printf("%lu\t%d\tis thinking\n",
		curr_time, (int)plato->philo_nbr);
	pthread_mutex_unlock(plato->can_print);
}
