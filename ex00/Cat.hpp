/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:07:54 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/09 21:23:48 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "Animal.hpp"
#include <iostream>


class Cat : public Animal
{
	public:
		Cat();
		Cat(const Cat& instance);
		Cat& operator=(const Cat& instance);
		~Cat();
		void makeSound() const;
	
};