/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:26:37 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 16:15:21 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include "AMateria.hpp"


class Cure : public AMateria
{
	public:
		Cure();
		Cure(const Cure& instance);
		Cure& operator=(const Cure& instance);
		
		~Cure();
	
		AMateria* clone() const;
		void use(ICharacter& target); 
};