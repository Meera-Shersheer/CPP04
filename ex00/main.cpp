/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:53:46 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/10 23:15:56 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	const WrongAnimal* meta_w = new  WrongAnimal();
	const WrongAnimal* i_w = new WrongCat();

	std::cout << i->getType() << " " << std::endl;
	std::cout << j->getType() << " " << std::endl;
	std::cout << i_w->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	i_w->makeSound();
	meta->makeSound();
	meta_w->makeSound();
	
	delete meta;
    delete i;
	delete i_w;
	delete j;
    delete meta_w;

	return 0;
}
