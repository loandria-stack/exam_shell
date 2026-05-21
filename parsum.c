/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsum.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fanilran <fanilran@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 17:38:50 by fanilran          #+#    #+#             */
/*   Updated: 2026/03/31 08:44:37 by fanilran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "projet.h"

void parsum(int nb)
{
    char *nbr;

    nbr = "0123456789";
    if (nb > 10)
        parsum(nb / 10);
   write(1, &nbr[nb % 10], 1);
}

// int main(int argc, char const *argv[])
// {
//     (void)**argv;
//     int nb = argc - 1;
//     putnbr(nb);
// }
