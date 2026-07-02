/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_thread.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gwrigaul <gwrigaul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 14:26:53 by gwrigaul          #+#    #+#             */
/*   Updated: 2026/07/02 15:49:46 by gwrigaul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../philo.h"

static void	*ft_routine(void *arg)
{
	t_philo	*philo;

	philo = (t_philo *)arg;
	while (!philo->table->end_dinner)
	{
		if (philo->philo_nbr % 2 == 0)
			ft_even_eat(philo);
		else
			ft_odd_eat(philo);
		ft_sleep(philo->table, philo->philo_nbr);
		ft_print_think_philo(philo);
	}
	return (NULL);
}

static void	*ft_one_philo(void *arg)
{
	t_table	*table;

	table = (t_table *)arg;
	ft_print_fork_philo(&table->philo[0]);
	ft_milli_usleep(table->time_to_die);
	ft_print_death(&table->philo[0]);
	return (NULL);
}

static int	ft_plato_is_lonely(t_table *table)
{
	int	error;

	error = pthread_create(&table->philo->thread_id,
			NULL, ft_one_philo, (void *)table);
	if (error != 0)
		return (printf("thread creation failed"), error);
	pthread_join(table->philo->thread_id, NULL);
	return (1);
}

int	ft_create_thread(t_table *table)
{
	int		error;
	int		i;

	i = 0;
	error = 0;
	if (table->nb_of_philo == 1)
		return (ft_plato_is_lonely(table));
	if (pthread_create(&table->monitor, NULL, ft_monitor, (void *)table) != 0)
		return (printf("thread creation failed"), -1);
	while (i < table->nb_of_philo)
	{
		error = pthread_create(&(table->philo[i].thread_id),
				NULL, ft_routine, ((void *)&table->philo[i]));
		if (error != 0)
			return (printf("thread creation failed"), error);
		i++;
		table->nb_of_threads++;
	}
	return (0);
}
