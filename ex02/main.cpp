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
#include "FragTrap.hpp"
#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    ClapTrap pablo("Clap");
    ScavTrap bigpablo("Scav");
    FragTrap bigbigpablo("Frag");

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

    std::cout << "FRAGTRAP" << std::endl;
    bigbigpablo.attack("random");
    bigbigpablo.Heal(1);
    bigbigpablo.takeDamage(47);
    bigbigpablo.attack("random");
    bigbigpablo.Heal(12);
    bigbigpablo.attack("random");
    bigbigpablo.Heal(18);
    bigbigpablo.highFivesGuy();
    bigbigpablo.takeDamage(110);
    bigbigpablo.highFivesGuy();
    bigbigpablo.attack("random");
    bigbigpablo.Heal(1);
    bigbigpablo.attack("random");

    return 0;
}