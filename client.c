/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 11:59:38 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/27 15:55:01 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*SIGUSR1 (0x01) : ACK BIT RECEIVED (obligatoire pour continuer)
 SIGUSR2 (0x02) :  ACK BIT RECEIVED (quand '\0' est recu)

 La variable g_state_comminucation a pour rôle de stocker
 l'état global de la communication entre le client et le serveur
  à travers les signaux. Elle permet de :

-Stocker l'état global de la communication entre le client et le serveur.

-Gérer l'accusé de réception des bits envoyés par le client (par exemple,
après
la réception d'un bit,
le serveur met à jour g_state_comminucation pour indiquer
que ce bit a été reçu).


-Gérer l'accusé de réception de la transmission complète du message
 (lorsque le serveur a reçu tous les bits d'un message,il met à jour
 g_state_comminucation pour indiquer que la transmission est terminée).

-Assurer la synchronisation entre le client et le serveur en utilisant
 les signaux SIGUSR1 (pour l'accusé de réception d'un bit) et SIGUSR2
 (pour la fin de la transmission du message).

-de garantir que la modification de la variable partagée entre le gestionnaire
de signal et la fonction principale reste coherente sans risque de modification
 partielle de la valeur (c'est-à-dire que leur valeur ne sera pas partiellement
  modifiée pendant qu'un signal est en cours de traitement.).
*/
#include "libft/libft.h"
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>

static volatile sig_atomic_t	g_state_comminucation = 0;

static void	ack_bit_received(int sig)
{
	(void)sig;
	g_state_comminucation |= SIGUSR1;
}

static void	ack_message_received(int sig)
{
	(void)sig;
	g_state_comminucation |= SIGUSR2;
}

static void	send_bit(int pid, int bit)
{
	g_state_comminucation &= ~SIGUSR1;
	if (bit)
		kill(pid, SIGUSR2);
	else
		kill(pid, SIGUSR1);
	while (!(g_state_comminucation & SIGUSR1))
		usleep(50);
}

static void	send_char(int pid, char c)
{
	int	i;

	i = 8;
	while (i--)
		send_bit(pid, (c >> i) & 1);
}

int	main(int argc, char **argv)
{
	char	*msg;

	if (argc == 3 && ft_strlen(argv[2]))
	{
		msg = argv[2];
		signal(SIGUSR1, ack_bit_received);
		signal(SIGUSR2, ack_message_received);
		ft_putstr_fd("Nombre de Caractères envoyés : ", 1);
		ft_putnbr_fd(ft_strlen(argv[2]), 1);
		ft_putchar_fd('\n', 1);
		while (*msg)
			send_char(ft_atoi(argv[1]), *msg++);
		send_char(ft_atoi(argv[1]), '\0');
		while (!(g_state_comminucation & SIGUSR2))
			pause();
		ft_putstr_fd("Message envoyé avec succès !\n", 1);
	}
	return (0);
}
