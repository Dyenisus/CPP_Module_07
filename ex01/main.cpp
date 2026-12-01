/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:04:26 by yesoytur          #+#    #+#             */
/*   Updated: 2026/12/01 16:04:27 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "iter.hpp"

template <typename T>
void	print(T const &x)
{
	std::cout << x << " ";
}

template <typename T>
void	increment(T &x)
{
	x++;
}

void	toUpper(std::string &s)
{
	for (std::size_t i = 0; i < s.size(); i++)
		if (s[i] >= 'a' && s[i] <= 'z')
			s[i] -= 32;
}

int	main(void)
{
	int			nums[] = {1, 2, 3, 4, 5};
	const int	cnums[] = {10, 20, 30};
	std::string	words[] = {"hello", "templates", "world"};
	double		empty[1] = {0.0};

	std::cout << "--- int (non-const) ---" << std::endl;
	::iter(nums, 5, print<int>);
	std::cout << std::endl;
	::iter(nums, 5, increment<int>);
	::iter(nums, 5, print<int>);
	std::cout << std::endl;

	std::cout << "--- const int ---" << std::endl;
	::iter(cnums, 3, print<int>);
	std::cout << std::endl;

	std::cout << "--- std::string ---" << std::endl;
	::iter(words, 3, toUpper);
	::iter(words, 3, print<std::string>);
	std::cout << std::endl;

	std::cout << "--- length 0 / NULL ---" << std::endl;
	::iter(empty, 0, print<double>);
	::iter(static_cast<int *>(NULL), 3, print<int>);
	std::cout << "(nothing printed)" << std::endl;

	return (0);
}
