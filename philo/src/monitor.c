/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   monitor.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 16:11:36 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/07/02 15:53:07 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"
#include <pthread.h>

void	ft_print_death(t_philo *plato)
{
	long long	elapsed_time;

	pthread_mutex_lock(plato->can_print);
	elapsed_time = ft_elapsed_time(plato->start_time);
	printf("%llu\t%d\tdied\n",
		elapsed_time, (int)plato->philo_nbr);
	pthread_mutex_unlock(plato->can_print);
}

static char	ft_is_plato_dead(t_table *table, int i)
{
	if (table->time_to_die <= (ft_get_ms_time() - table->philo->last_meal_time))
	{
		pthread_mutex_lock(table->sm_is_dead);
		ft_print_death(&table->philo[i]);
		table->philo_is_dead = 1;
		pthread_mutex_unlock(table->sm_is_dead);
		return (1);
	}
	return (0);
}

static void	ft_end_dinner(t_table *table)
{
	pthread_mutex_lock(table->is_the_end);
	table->end_dinner = 1;
	pthread_mutex_unlock(table->is_the_end);
}

static int	ft_enough_meals(t_philo *plato, t_table *table)
{
	if (plato->nbr_of_meals == table->meals_to_eat)
		return (1);
	return (0);
}

void	*ft_monitor(void *arg)
{
	t_table	*table;
	int		i;

	i = 0;
	table = (t_table *)arg;
	while (!table->end_dinner)
	{
		i = 0;
		while (i < (int)table->nb_of_philo)
		{
			if (ft_enough_meals(&table->philo[i], table) == 1)
				return (ft_end_dinner(table), NULL);
			if (ft_is_plato_dead(table, i) == 1)
				return (ft_end_dinner(table), NULL);
			i++;
		}
		ft_milli_usleep(1);
	}
	ft_print_death(&table->philo[i]);
	return (table);
}
