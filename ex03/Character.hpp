/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:36:12 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 18:55:09 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include "ICharacter.hpp"

class Character : public ICharacter
{
	protected:
		std::string name;
		AMateria *inventory[4];
		AMateria *floor[100];
		int floorCount;
	public:
		Character();
		Character(std::string const & name);
		Character(const Character& instance);
		Character& operator=(const Character& instance);
		
		~Character();
		std::string const & getName() const;
		void equip(AMateria* m);
		void unequip(int idx);
		void use(int idx, ICharacter& target); 
};