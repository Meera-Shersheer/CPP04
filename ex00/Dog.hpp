/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:07:47 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/09 21:23:44 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "Animal.hpp"
#include <iostream>


class Dog : public Animal
{
	public:
		Dog();
		Dog(const Dog& instance);
		Dog& operator=(const Dog& instance);
		~Dog();
		void makeSound() const;
	
};