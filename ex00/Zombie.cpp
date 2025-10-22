/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 11:22:56 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:19:16 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string id)
{
	this->_id = id;
	std::cout << "Zombie object " << this->_id << " created" << std::endl;
}

Zombie::~Zombie()
{
	std::cout << "Zombie object " << this->_id << " destroyed" << std::endl;
}

void	Zombie::announce()
{
	std::cout << this->_id << " BraiiiiiiinnnzzzZ..." << std::endl;
}
