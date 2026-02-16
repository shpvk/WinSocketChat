#pragma once
#include <iostream>
#include <string>
#include <fstream>

// Даётся название продукта и его количество, возвращает стоимость заказа

using std::cout;
using std::cin;

class MyParser
{
private:


public:

	void Parse(char receiveMessage[], char amount[])
	{
		std::ifstream file("price_list.txt");

		if (!file)
		{
			std::cout << "File not opened\n";
			return;
		}

		//std::string word;
		//while (file >> word)
		//{
		//	if()
		//}
		std::string line;
		while (getline(file, line))
		{
			if (line.find(receiveMessage) != std::string::npos)
			{
				int price = 0;
				int dashPosition = line.find('-');
				std::string pricePart = line.substr(dashPosition + 2);
				for (int i = 0; i < pricePart.size(); ++i)
				{
					if (isdigit((unsigned char)pricePart[i]))
					{
						price = price * 10 + (pricePart[i] - '0');
					}
				}

				int quantity = 0;
				for (int i = 0; amount[i] != '\0'; ++i)
				{
					if (isdigit((unsigned char)amount[i]))
						quantity = quantity * 10 + (amount[i] - '0');
				}
				cout << "Price = " << quantity * price << endl;
			}
		}
	}
};