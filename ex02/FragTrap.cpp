/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fragcopycpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 12:36:52 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/09/29 17:57:53 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap(){
    this->HPoints = 100;
    this->maxHPoints = 100;
    this->EPoints = 100;
    this->attackDamage = 30;
    std::cout << "New default FragTrap" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name){
    this->name = name;
    this->HPoints = 100;
    this->maxHPoints = 100;
    this->EPoints = 100;
    this->attackDamage = 30;
    std::cout << "New FragTrap" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other){
    this->name = other.name;
    this->HPoints = other.HPoints;
    this->maxHPoints = other.maxHPoints;
    this->EPoints = other.EPoints;
    this->attackDamage = other.attackDamage;
    std::cout << "Copy FragTrap" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap &copy){
    std::cout << "Copy assignement FragTrap" << std::endl;
    this->name = copy.name;
    this->HPoints = copy.HPoints;
    this->maxHPoints = copy.maxHPoints;
    this->attackDamage = copy.attackDamage;
    this->EPoints = copy.EPoints;
    return *this;
}

FragTrap::~FragTrap(){
    std::cout << "FragTrap " << this->name << " destroyed" << std::endl;
}

void FragTrap::highFivesGuy(){
    if (this->HPoints <= 0)
        return;
    std::cout << "Can I get a High Five?" << std::endl;
    return ;
}
