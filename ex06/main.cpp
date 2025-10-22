/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 12:30:25 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:22:45 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	harl_trans(char *av)
{
	std::string	index[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	for (int i = 0; i < 4; i++)
		if (index[i] == av)
			return (i);
	return (-1);
}

void	harl_switch(char *av, Harl & harl)
{
	switch (harl_trans(av))
	{
		case 0:
			harl.complain("DEBUG");
		case 1:
			harl.complain("INFO");
		case 2:
			harl.complain("WARNING");
		case 3:
			harl.complain("ERROR");
			break ;
		default:
			std::cout << "Bye Bye" << std::endl;
	}
}

int	main(int ac, char **av)
{
	Harl harl;

	if (ac != 2)
		std::cout << "Bye Bye" << std::endl;
	else
		harl_switch(av[1], harl);
	return (0);
}
