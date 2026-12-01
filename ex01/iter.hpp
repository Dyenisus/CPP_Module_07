/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yesoytur <yesoytur@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:04:23 by yesoytur          #+#    #+#             */
/*   Updated: 2026/12/01 16:04:24 by yesoytur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

# include <cstddef>

template <typename T, typename F>
void	iter(T *array, const std::size_t length, F func)
{
	if (!array)
		return ;
	for (std::size_t i = 0; i < length; i++)
		func(array[i]);
}

template <typename T, typename F>
void	iter(const T *array, const std::size_t length, F func)
{
	if (!array)
		return ;
	for (std::size_t i = 0; i < length; i++)
		func(array[i]);
}

#endif
