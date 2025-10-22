/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 12:36:52 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/10/22 20:39:48 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("Clap"), HPoints(10),
    EPoints(10), attackDamage(0), maxHPoints(10){
    std::cout << "New default ClapTrap" << std::endl;
}

ClapTrap::ClapTrap(std::string name):name(name), HPoints(10),
    maxHPoints(10), EPoints(10), attackDamage(0){
    std::cout << "New ClapTrap" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other):name(other.name), HPoints(other.HPoints),
    EPoints(other.EPoints), attackDamage(other.attackDamage), maxHPoints(other.maxHPoints){
        std::cout << "Copy ClapTrap" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &copy){
    std::cout << "Copy assignement ClapTrap" << std::endl;
    this->name = copy.name;
    this->HPoints = copy.HPoints;
    this->maxHPoints = copy.maxHPoints;
    this->attackDamage = copy.attackDamage;
    this->EPoints = copy.EPoints;
    return *this;
}

ClapTrap::~ClapTrap(){
    std::cout << "Clap Trap destruction" << std::endl;
}

void ClapTrap::attack(const std::string &target){
    if (this->EPoints <= 0)
    {
        std::cout << "Not enough Energy !" << std::endl;
        return ;
    }
    if (this->HPoints <= 0)
        return ;
    std::cout << "ClapTrap " << this->name << " attacks " << target << ", causing " << this->attackDamage << " points of damage!" << std::endl;
    this->EPoints--;
    return ;
}

void ClapTrap::takeDamage(unsigned int amount){
    if (this->HPoints <= 0)
        return;
    this->HPoints -= amount;
    std::cout << "ClapTrap " << this->name << " takes " << amount << " points of damage and now has " << this->HPoints << " hit points." << std::endl;
    return ;
}

void ClapTrap::Heal(unsigned int amount){
    if (this->EPoints <= 0)
    {
        std::cout << "Not enough Energy !" << std::endl;
        return ;
    }
    if ((this->HPoints + (int)amount) < 0)
        return ;
    if (this->HPoints >= this->maxHPoints)
    {
        std::cout << "ClapTrap " << this->name << " has nothing to repair." << std::endl;
        return ;
    }
    this->HPoints += amount;
    std::cout << "ClapTrap " << this->name << " recovered " << amount << " hit points and now has " << this->HPoints << "." << std::endl;
    this->EPoints--;
    return ;
}