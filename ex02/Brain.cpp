/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 23:23:38 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 02:55:52 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"


Brain::Brain()
{
	for (int i = 0; i < 100; i++)
		this->ideas[i] = "";
	std::cout << "Default constructor of brain is called"<< std:: endl;
}

Brain::Brain(const std::string ideas[100])
{
	for (int i = 0; i < 100; i++)
		this->ideas[i] = ideas[i];
	std::cout << "Parametrized constructor of brain is called"<< std:: endl;

}

Brain::Brain(const Brain& instance)
{
	for (int i = 0; i < 100; i++)
        this->ideas[i] = instance.ideas[i];
	std::cout << "Copy constructor of brain is called"<< std:: endl;

}

Brain& Brain::operator=(const Brain& instance)
{
	if (this != &instance)
	{
		for (int i = 0; i < 100; i++)
			this->ideas[i] = instance.ideas[i];
	}
	std::cout << "The assignment operator of brain is called"<< std:: endl;
	return (*this);
}

Brain::~Brain()
{
	std::cout << "The Destructor of brain is called"<< std:: endl;

}

void Brain::set_idea(int i, std::string idea)
{
	if ( i  > 99 || i < 0)
        std::cout << "No such space to store ideas in." << std::endl;
    else 
        this->ideas[i] = idea;
}

std::string Brain::get_idea(int i)
{
	if (i > 99 || i < 0)
    {
        std::cout << "No such index for an idea." << std::endl;
        return NULL;
    }
    else
        return this->ideas[i];
	
}