/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 12:00:16 by hsamira           #+#    #+#             */
/*   Updated: 2025/05/01 10:34:46 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#define _POSIX_C_SOURCE 200809L
#include "libft/libft.h"
#include <signal.h>
#include <sys/types.h>
#include <unistd.h>

static void	action(int sig, siginfo_t *info, void *context)
{
	static int		bit = 0;
	static char		c = 0;
	static pid_t	client_pid = 0;

	(void)context;
	if (!client_pid)
		client_pid = info->si_pid;
	c |= (sig == SIGUSR2) << (7 - bit);
	bit++;
	if (bit == 8)
	{
		bit = 0;
		if (!c)
		{
			ft_putchar_fd('\n', 1);
			kill(client_pid, SIGUSR2);
			client_pid = 0;
		}
		else
		{
			write(1, &c, 1);
			c = 0;
		}
	}
	kill(info->si_pid, SIGUSR1);
}

int	main(void)
{
	struct sigaction	sa;

	sa.sa_sigaction = action;
	sa.sa_flags = SA_SIGINFO;
	sigemptyset(&sa.sa_mask);
	ft_putstr_fd("PID serveur : ", 1);
	ft_putnbr_fd(getpid(), 1);
	ft_putchar_fd('\n', 1);
	sigaction(SIGUSR1, &sa, NULL);
	sigaction(SIGUSR2, &sa, NULL);
	while (1)
		pause();
	return (0);
}
