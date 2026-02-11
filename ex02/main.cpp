/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:53:46 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 15:14:10 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"


int main()
{
	{
		// abstract class test, it should give us an error
		// Animal* a = new Animal();
	}
    
    std::cout << GREEN
    << "\n========== SUBJECT TEST ==========\n"
    << RESET<< std::endl;
    {
        const Animal* j = new Dog();
        const Animal* i = new Cat();
            
        std::cout << "A dog makes the sound: ";
        j->makeSound();
        std::cout << "A cat makes the sound: ";
        i->makeSound();
            
        delete j;//should not create a leak 
        delete i;
    }
    


	
	std::cout << MAGENTA
	<< "\n========== ARRAY TEST ==========\n"
    << RESET << std::endl;
	// array of object test
	{
		const int arr_len = 6;
		Animal* animal[arr_len];
		
		for (int i = 0; i < arr_len; ++i)
		{
			if (i < arr_len / 2)
			animal[i] = new Dog();
		else
			animal[i] = new Cat();
		}
	
		for (int i = 0; i < arr_len; i++ )
		{
			std::cout << "Animal[" << i << "] is a " << 
			animal[i]->getType() <<" and it makes this sound: ";
			animal[i]->makeSound();	
		}
	
		for (int i = arr_len -1; i >= 0; i--)
		{
			delete animal[i];
		}
    }


	
	std::cout << GREEN
        << "\n========== DEEP COPY TEST [Copy Constructor]==========\n"
        << RESET << std::endl;
	//deep copy test
	{
		Dog* org_Dog = new Dog();
		org_Dog->set_idea(0, "Chase the cat");
		org_Dog->set_idea(1, "Where I had hid the bone");
		
		std::cout << YELLOW << "Original ideas:" << RESET << std::endl;
		std::cout << "  idea[0]: " << org_Dog->get_idea(0) << std::endl;
		std::cout << "  idea[1]: " << org_Dog->get_idea(1) << std::endl;
		
		
		Dog* copyDog = new Dog(*org_Dog);
		std::cout << CYAN << "After copy constructor: " << RESET << std::endl;
		
		std::cout << YELLOW << "Copied ideas:" << RESET << std::endl;
		std::cout << "  idea[0]: " << copyDog->get_idea(0) << std::endl;
		std::cout << "  idea[1]: " << copyDog->get_idea(1) << std::endl;
		
		org_Dog->set_idea(0, "Let's play in the mud all day");
		
		std::cout << YELLOW << "Original ideas after modification:" << RESET << std::endl;
		std::cout << "  idea[0]: " << org_Dog->get_idea(0) << std::endl;
		std::cout << "  idea[1]: " << org_Dog->get_idea(1) << std::endl;
		
		std::cout << YELLOW << "Copied ideas after original ideas modification:" << RESET << std::endl;
		std::cout << "  idea[0]: " << copyDog->get_idea(0) << std::endl;
		std::cout << "  idea[1]: " << copyDog->get_idea(1) << std::endl;
		delete org_Dog;
		delete copyDog;
	}



	
	std::cout << MAGENTA
        << "\n========== DEEP COPY TEST [Assignmrnt operator]==========\n"
        << RESET << std::endl;
    {   
        Cat* org_Cat = new Cat();
        org_Cat->set_idea(0, "Hide from the Dog");
        org_Cat->set_idea(1, "Where is my food");
        
		std::cout << YELLOW << "Original ideas:" << RESET << std::endl;
		std::cout << "  idea[0]: " << org_Cat->get_idea(0) << std::endl;
		std::cout << "  idea[1]: " << org_Cat->get_idea(1) << std::endl;
			
			
		Cat* copyCat = new Cat();
		*copyCat = *org_Cat;

		std::cout << CYAN << "After copy constructor: " << RESET << std::endl;
			
		std::cout << YELLOW << "Copied ideas:" << RESET << std::endl;
		std::cout << "  idea[0]: " << copyCat->get_idea(0) << std::endl;
		std::cout << "  idea[1]: " << copyCat->get_idea(1) << std::endl;
			
		org_Cat->set_idea(0, "This Dog is so annoying, how to get rid of him...");
			
		std::cout << YELLOW << "Original ideas after modification:" << RESET << std::endl;
		std::cout << "  idea[0]: " << org_Cat->get_idea(0) << std::endl;
		std::cout << "  idea[1]: " << org_Cat->get_idea(1) << std::endl;
			
		std::cout << YELLOW << "Copied ideas after original ideas modification:" << RESET << std::endl;
		std::cout << "  idea[0]: " << copyCat->get_idea(0) << std::endl;
		std::cout << "  idea[1]: " << copyCat->get_idea(1) << std::endl;
			
		delete org_Cat;
		delete copyCat;
	}



	{
		Dog* org_Dog = new Dog();
		org_Dog->set_idea(0, "Chase the cat");
		org_Dog->set_idea(1, "Where I had hid the bone");
	
	
		std::cout << CYAN <<"Self-assignment test (b = b):" << RESET<<std::endl;
	     org_Dog = org_Dog; // should NOT crash or leak
		std::cout << CYAN << "Still alive after self-assignment ✅" << RESET<<std::endl;
		delete org_Dog;
	}
	return 0;
}
