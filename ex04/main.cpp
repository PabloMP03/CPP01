/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 13:11:23 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/08/25 13:21:13 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>

int main(int ac, char *av[])
{
    if (ac != 4)
    {
        std::cout << "Number of params != 3!" << std::endl;
        return 0;
    }
    std::string file_id = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];

    std::ifstream file;
    file.open(file_id);
    if (!file.is_open())
    {
        std::cout << "Failed to open :" << av[1] << std::endl;
        return -1;
    }

    std::ofstream replaceFile;
    replaceFile.open(file_id + ".replace");
    if (!replaceFile.is_open())
    {
        std::cout << "Failed to create :" << file_id + ".replace" << std::endl;
        return -1;
    }

    std::string line;
    std::string aux;
    while (getline(file, line, '\0'))
    {
        int i = 0;
        aux = "";
        while (line[i]){
            if (!line.compare(i, s1.size(), s1)){
                aux += s2;
                i+= s1.size();
            }
            else{
                aux += line[i];
                i++;
            }
        }
        replaceFile << aux;
    }

    file.close();
    replaceFile.close();

    return 0;
}