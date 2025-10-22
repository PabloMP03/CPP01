/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/16 11:22:42 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:20:12 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(){
    std::string str = "HI! I'M BRAIN";

    std::string* stringPTR = &str;
    std::string& stringREF = str;

    std::cout << "string adress " << &str << " ptr " << stringPTR << " ref " <<
        &stringREF << std::endl;

    std::cout << "string value " << str << " ptr " << *stringPTR << " ref " <<
        stringREF << std::endl;
    return 0;
}
