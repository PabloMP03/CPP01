/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 10:54:59 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:19:59 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie
{
    private:
        std::string id;
    public:
        Zombie(std::string _id);
        Zombie();
        ~Zombie();
        void SetId(std::string _id);
        void announce();
};

Zombie* zombieHorde(int N, std::string id);

#endif