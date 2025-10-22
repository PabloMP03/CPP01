/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 11:30:41 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:19:22 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP

# define ZOMBIE_HPP

# include <iostream>

class	Zombie
{
	private:
		std::string	_id;
	public:
		Zombie(std::string id);
		~Zombie(void);
		void	announce(void);
};

Zombie	*newZombie(std::string id);

void	randomChump(std::string id);

#endif