/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 23:23:22 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 15:08:48 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>


class Brain
{
	protected:
		std::string ideas[100];
	public:
		Brain();
		Brain(const std::string ideas[100]);
		Brain(const Brain& instance);
		Brain& operator=(const Brain& instance);
		
		~Brain();

		void set_idea(int i, std::string idea);
        std::string get_idea(int i);
};