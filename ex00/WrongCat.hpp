/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:07:54 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/09 21:23:48 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "WrongAnimal.hpp"
#include <iostream>


class WrongCat : public WrongAnimal
{
	public:
		WrongCat();
		WrongCat(const WrongCat& instance);
		WrongCat& operator=(const WrongCat& instance);
		~WrongCat();
		void makeSound() const;
	
};