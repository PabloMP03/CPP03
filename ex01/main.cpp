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

#include "ScavTrap.hpp"
#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    ClapTrap pablo("Clap");
    ScavTrap bigpablo("Scav");

    std::cout << "CLAPTRAP" << std::endl;
    pablo.attack("random");
    pablo.Heal(1);
    pablo.takeDamage(10);
    pablo.attack("random");
    pablo.Heal(1);

    std::cout << "SCAVTRAP" << std::endl;
    bigpablo.attack("random");
    bigpablo.Heal(1);
    bigpablo.takeDamage(1);
    bigpablo.attack("random");
    bigpablo.Heal(1);
    bigpablo.attack("random");
    bigpablo.guardGate();
    bigpablo.takeDamage(99);
    bigpablo.Heal(1);
    bigpablo.attack("random");
    std::cout << "dead" << std::endl;
    bigpablo.takeDamage(5);
    std::cout << "Still dead" << std::endl;
    bigpablo.Heal(1);
    std::cout << "Revive" << std::endl;
    bigpablo.Heal(5);
    bigpablo.attack("AfterRevive");

    return 0;
}