/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   type.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edi-maio <edi-maio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 01:22:52 by edi-maio          #+#    #+#             */
/*   Updated: 2026/05/24 02:34:32 by edi-maio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int isInt(std::string str)
{
    if ((str[0] < '0' || str[0] > '9') && str[0] != '-' && str[0] != '+')
        return (0);
    for(int i = 1; str[i]; i++)
    {
        if (str[i] < '0' || str[i] > '9')
            return (0);
    }
    return (1);
}

int isChar(std::string str)
{
    if (str.size() == 1 && (str[0] < '0' || str[0] > '9'))
        return (1);
    return (0);
}

int isFloat(std::string str)
{
    int point = 0;
    int precision = 0;
    int i;

    if (str[0] != '-' && str[0] != '+' && (str[0] < '0' || str[0] > '9'))
        return (0);
    for (i = 1; str[i]; i++)
    {
        if (str[i] == '.')
            point++;
        else if (point == 1 && str[i] >= '0' && str[i] <= '9')
            precision++;
        else if ((str[i] < '0' || str[i] > '9') && !(str[i] == 'f' && !str[i + 1]))
            return (0);
    }
    if (str[i - 1] != 'f' || point != 1)
        return (0);
    return (precision);
}

int isDouble(std::string str)
{
    int point = 0;
    int precision = 0;

    if (str[0] != '-' && str[0] != '+' && (str[0] < '0' || str[0] > '9'))
        return (0);
    for (int i = 1; str[i]; i++)
    {
        if (str[i] == '.')
            point++;
        else if (point == 1 && str[i] >= '0' && str[i] <= '9')
            precision++;
        else if (str[i] < '0' || str[i] > '9')
            return (0);
    }
    if (point != 1)
        return (0);
    return (precision);
}