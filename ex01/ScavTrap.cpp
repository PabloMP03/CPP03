/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Scavcopycpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 12:36:52 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/09/29 17:57:53 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap(){
    this->HPoints = 100;
    this->maxHPoints = 100;
    this->EPoints = 50;
    this->attackDamage = 20;
    std::cout << "New default ScavTrap" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name){
    this->name = name;
    this->HPoints = 100;
    this->maxHPoints = 100;
    this->EPoints = 50;
    this->attackDamage = 20;
    std::cout << "New ScavTrap" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other){
    this->name = other.name;
    this->HPoints = other.HPoints;
    this->maxHPoints = other.maxHPoints;
    this->EPoints = other.EPoints;
    this->attackDamage = other.attackDamage;
    std::cout << "Copy ScavTrap" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap &copy){
    std::cout << "Copy assignement ScavTrap" << std::endl;
    this->name = copy.name;
    this->HPoints = copy.HPoints;
    this->maxHPoints = copy.maxHPoints;
    this->attackDamage = copy.attackDamage;
    this->EPoints = copy.EPoints;
    return *this;
}

ScavTrap::~ScavTrap(){
    std::cout << "ScavTrap " << this->name << " destroyed" << std::endl;
}

void ScavTrap::attack(const std::string &target){
    if (this->EPoints <= 0)
    {
        std::cout << "Not enough Energy !" << std::endl;
        return ;
    }
    if (this->HPoints <= 0)
        return ;
    std::cout << "ScavTrap " << this->name << " attacks " << target << ", causing " << this->attackDamage << " points of damage!" << std::endl;
    this->EPoints--;
    return ;
}

void ScavTrap::guardGate(){
    if (this->HPoints <= 0)
        return;
    std::cout << "Gate keeper mode activated!" << std::endl;
    return ;
}
