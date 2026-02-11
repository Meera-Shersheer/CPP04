/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 18:56:22 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 20:13:25 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
	for (int i = 0; i < 4; i++)
	{
		this->materials[i] = NULL;
	}
	std::cout<< "The default constructor of MateriaSource is called" << std::endl;
}

MateriaSource::MateriaSource(const MateriaSource& instance)
{
	for (int i = 0; i < 4; i++)
	{
		if (instance.materials[i] != NULL)
			this->materials[i] = instance.materials[i]->clone();
		else
			this->materials[i] = NULL;
	}
	std::cout<< "The Copy Constructor of MateriaSource is called" << std::endl;
}

MateriaSource& MateriaSource::operator=(const MateriaSource& instance)
{
	if (this != &instance)
	{

		for (int i =0; i < 4; i++)
		{
			if (instance.materials[i] != NULL)
				this->materials[i] = instance.materials[i]->clone();
			else
				this->materials[i] = NULL;
		}
	}
	std::cout<< "The Assignment operator of MateriaSource is called" << std::endl;
	return (*this); 
}

MateriaSource::~MateriaSource()
{
	for (int i = 3; i >= 0; i--)
	{
		if (this->materials[i] != NULL)
		{
			delete this->materials[i];
			this->materials[i] = NULL;
		}
	}
	std::cout<< "The destructor of materials is called" << std::endl;

}

void MateriaSource::learnMateria(AMateria* materia)
{
	if (!materia)
		return ;
		
	for (int i = 0; i < 4; i++)
	{
		if (this->materials[i] == NULL)
		{
			this->materials[i] = materia;
			return ;
		}
	}
}
AMateria* MateriaSource::createMateria(std::string const & type)
{
	for (int i =0; i < 4; i++)
	{
		if (this->materials[i] != NULL && this->materials[i]->getType() == type)
			return (this->materials[i]->clone());
	}
	std::cout<< "The materia " << type<<" is not found and thus can't be created" << std::endl;
	return (NULL);
}