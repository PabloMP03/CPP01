/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 11:00:05 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:20:05 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string id){
    Zombie* zombieHorde = new Zombie[N];
    std::cout << "zombie Horde ptr " << zombieHorde << std::endl;
    for (int i=0; i < N; i++){
        zombieHorde[i].SetId(id);
    }
    return zombieHorde;
}
