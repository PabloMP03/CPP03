/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 12:36:49 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/09/29 18:13:06 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
    ClapTrap pablo("Pablo");

    pablo.attack("Ana");
    pablo.Heal(1);
    pablo.attack("Ana");
    pablo.attack("Ana");
    pablo.attack("Clara");
    pablo.attack("Pepe");
    pablo.Heal(1);
    pablo.takeDamage(3);
    pablo.Heal(1);
    pablo.Heal(2);
    pablo.takeDamage(8);
    pablo.attack("Ana");
    pablo.attack("LastAttack");
    pablo.Heal(1);
    
    pablo.attack("Ana");
    pablo.Heal(1);
    pablo.attack("NoEnergy");
    pablo.Heal(1);
    pablo.attack("NoEnergy");
    pablo.Heal(1);

    return 0;
}