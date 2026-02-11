/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 16:43:24 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 20:06:22 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"
#include "AMateria.hpp"

Character::Character()
{
	this->name = "DeafaultName";
	for (int i = 0; i < 4; i++)
	{
		this->inventory[i] = NULL;
	}
	for (int i = 0; i < 100; i++)
	{
		this->floor[i] = NULL;
	}
	this->floorCount = 0;
	std::cout<< "The default constructor of Character is called" << std::endl;

}

Character::Character(std::string const & name)
{
	this->name = name;
	for (int i =0; i < 4; i++)
	{
		this->inventory[i] = NULL;
	}
	for (int i = 0; i < 100; i++)
	{
		this->floor[i] = NULL;
	}
	this->floorCount = 0;
	std::cout<< "The parametrized constructor of Character is called" << std::endl;
}

Character::Character(const Character& instance)
{
	this->name = instance.name;
	for (int i = 0; i < 4; i++)
	{
		if (instance.inventory[i])
			this->inventory[i] = instance.inventory[i]->clone();
		else 
			this->inventory[i] = NULL;
	}
	for (int i = 0; i < 100; i++)
	{
		if (instance.floor[i])
			this->floor[i] = instance.floor[i]->clone();
		else 
			this->floor[i] = NULL;
	}
	this->floorCount = instance.floorCount;
	std::cout<< "The Copy Constructor of Character is called" << std::endl;

}

Character& Character::operator=(const Character& instance)
{
	if (this != &instance)
	{
		this->name = instance.name;
		for (int i =0; i < 4; i++)
		{
			this->inventory[i] = instance.inventory[i]->clone();
		}
		for (int i = 0; i < 100; i++)
		{
			this->floor[i] = instance.floor[i]->clone();
		}
		this->floorCount = instance.floorCount;
	}
	std::cout<< "The Assignment operator of Character is called" << std::endl;
	return (*this); 
}

Character::~Character()
{
	for (int i = 3; i >= 0; i--)
	{
		if (this->inventory[i] != NULL)
		{
			delete this->inventory[i];
			this->inventory[i] = NULL;
		}
	}
	for (int i = this->floorCount - 1 ; i >= 0 ; i--)
	{
		if (this->floor[i] != NULL)
		{
			delete this->floor[i];
			this->floor[i] = NULL;
		}
	}

	std::cout<< "The destructor of Character is called" << std::endl;
}

std::string const & Character::getName() const
{
	return (this->name);
}

void Character::equip(AMateria* m)
{
	if (!m)
		return ;
		
	for (int i = 0; i < 4; i++)
	{
		if (this->inventory[i] == NULL)
		{
			this->inventory[i] = m;
			return ;
		}
	}
	std::cout << "No empty slot available to equip materia." << std::endl;
}
void Character::unequip(int idx)
{
	if (idx >= 4 || idx < 0)
	{
		std::cout << "Index out of bounds." << std::endl;
		return ;
	}
	for (int i = 0; i < 100; i++)
	{
		if (this->floor[i] == NULL)
		{
			this->floor[i] = this->inventory[idx];
			break ;
		}
	}
	this->inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target)
{
	if (idx >= 4 || idx < 0 || this->inventory[idx] == NULL)
	{
		std::cout << "No materia to use." << std::endl;
		return ;
	}
	this->inventory[idx]->use(target);	
} 