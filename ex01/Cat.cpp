/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:08:01 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 02:59:30 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	this->type = "Cat";
	this->brain = new Brain();
	std::cout << "Default Constructor of Cat is called" << std::endl;
}

Cat::Cat(const Cat& instance): Animal(instance)
{
	this->type = instance.type;
	this->brain = new Brain(*instance.brain);
	std::cout << "Copy Constructor of Cat is called" << std::endl;
}

Cat& Cat::operator=(const Cat& instance)
{
	if (this != &instance)
	{
		Animal::operator=(instance);
		delete this->brain;
		this->brain = new Brain(*instance.brain);
	}
	std::cout << "Cat assignment operator called" << std::endl;
	return (*this);
}

Cat::~Cat()
{
	delete this->brain;
	std::cout << "Destructor of Cat is called" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Meow Meow" << std::endl;

}

void Cat::set_idea(int i, std::string idea)
{
    this->brain->set_idea(i,idea);
}

std::string Cat::get_idea(int i)
{
    return (this->brain->get_idea(i));
}