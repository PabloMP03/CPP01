/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 10:49:52 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:19:52 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie() : id("zombie"){
    std::cout << "Zombie: " << this->id << " appeared." << std::endl;
}

Zombie::Zombie(std::string _id) : id(_id){
    std::cout << "Zombie: " << this->id << " appeared." << std::endl;
}

Zombie::~Zombie(){
    std::cout << "Zombie: " << this->id << " died." << std::endl;
}

void Zombie::SetId(std::string _id){
    this->id = _id;
}

void Zombie::announce(){
    std::cout << this->id << ": BraiiiinzZ..." << std::endl;
    return ;
}
