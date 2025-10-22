/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 10:47:31 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:19:29 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    int N = 5;
    Zombie* z = zombieHorde(N, "Pablo");

    std::cout << "first zombie ptr " << &z[0] << std::endl;

    for(int i=0; i < N; i++){
        z[i].announce();
    }

    delete [] z;
    return 0;
}
