/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edi-maio <edi-maio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/14 16:14:03 by edi-maio          #+#    #+#             */
/*   Updated: 2026/06/14 17:24:44 by edi-maio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
    Data data;
    
    data.value = 42;
    std::cout << "Original Data value: " << data.value << std::endl;
    std::cout << "Original Data address: " << &data << std::endl;
    uintptr_t serialized = Serializer::serialize(&data);
    std::cout << "Original Data address (as uintptr_t): " << serialized << std::endl;
    std::cout << "Deserialized Data address: " << Serializer::deserialize(serialized) << std::endl;
}