/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:32:22 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 20:11:38 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
	protected:
		AMateria *materials[4];
	public: 
		MateriaSource();
		MateriaSource(const MateriaSource& instance);
		MateriaSource& operator=(const MateriaSource& instance);
		
		~MateriaSource();
		void learnMateria(AMateria* materia); 
		AMateria* createMateria(std::string const & type);

};