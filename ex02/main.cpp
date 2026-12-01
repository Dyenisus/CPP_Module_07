/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:04:37 by yesoytur          #+#    #+#             */
/*   Updated: 2026/12/01 16:04:38 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Array.hpp"

template <typename T>
static void	printArray(std::string const &name, Array<T> const &arr)
{
	std::cout << name << " (size " << arr.size() << "): ";
	for (unsigned int i = 0; i < arr.size(); i++)
		std::cout << arr[i] << " ";
	std::cout << std::endl;
}

int	main(void)
{
	std::cout << "--- default construction ---" << std::endl;
	Array<int>	empty;
	printArray("empty", empty);

	std::cout << "--- default-initialized elements ---" << std::endl;
	Array<int>	zeros(5);
	printArray("zeros", zeros);
	int	*a = new int();
	std::cout << "*(new int()) = " << *a << std::endl;
	delete a;

	std::cout << "--- deep copy (copy constructor) ---" << std::endl;
	for (unsigned int i = 0; i < zeros.size(); i++)
		zeros[i] = i * 10;
	Array<int>	copy(zeros);
	copy[0] = 999;
	printArray("zeros", zeros);
	printArray("copy", copy);

	std::cout << "--- deep copy (assignment) ---" << std::endl;
	Array<int>	assigned(2);
	assigned = zeros;
	assigned[1] = -1;
	printArray("zeros", zeros);
	printArray("assigned", assigned);
	Array<int>	&self = assigned;
	assigned = self;
	printArray("self-assigned", assigned);

	std::cout << "--- std::string ---" << std::endl;
	Array<std::string>	words(3);
	words[0] = "class";
	words[1] = "template";
	words[2] = "Array";
	printArray("words", words);

	std::cout << "--- const access ---" << std::endl;
	Array<int> const	constArr(zeros);
	std::cout << "constArr[2] = " << constArr[2] << std::endl;

	std::cout << "--- out of bounds ---" << std::endl;
	try
	{
		zeros[5] = 42;
	}
	catch (std::exception const &e)
	{
		std::cout << "caught: " << e.what() << std::endl;
	}
	try
	{
		std::cout << empty[0] << std::endl;
	}
	catch (std::exception const &e)
	{
		std::cout << "caught: " << e.what() << std::endl;
	}
	try
	{
		std::cout << constArr[static_cast<unsigned int>(-1)] << std::endl;
	}
	catch (std::exception const &e)
	{
		std::cout << "caught: " << e.what() << std::endl;
	}

	return (0);
}
