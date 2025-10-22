/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 11:40:17 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:20:41 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

class	HumanB
{
	private:
		std::string	_id;
		Weapon		*_weapon;
	public:
		HumanB(std::string id);
		~HumanB(void);
		void	attack(void);
		void	setWeapon(Weapon &weapon);
};
