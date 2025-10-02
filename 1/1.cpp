#include <iostream>
#include <locale.h>
#include <Windows.h>


int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand(time(NULL));


	//Задача 1
	/*std::cout << "Задача 1";
	double rast, time, speed;
	while (true)
	{
		std::cout << "\nВведите растояние до аэропорта  ";
		std::cin >> rast;
		if (rast <= 0)
		{
			break;
		}

		std::cout << "\nВведите время за которое нужно добраться до аэропорта (в часах)  ";
		std::cin >> time;
		if (time == 0)
		{
			break;
		}
		speed = rast / time;


		std::cout << "\nСкорость с которой нужно ехать равна " << speed<<"км/ч";
		if (true)
		{
			break;
		}

	}*/
	
	
    // Задача 2
	/*std::cout << "Задача 2";
	int hours, minutes, seconds,nach;
	int hourss, minutess, secondss,kon;
	int grivna = 2;
	int skiter;
	while (true)
	{
		std::cout << "\nВведите начальное количество часов  ";
		std::cin >> hours;
		if (hours <=24)
		{
			hours * 60;
		}
		

		std::cout << "\nВведите начальное количество минут  ";
		std::cin >> minutes;
		if (minutes <=60)
		{
			minutes *1;
		}
		

		std::cout << "\nВведите начальное количество секунд  ";
		std::cin >> seconds;
		if (seconds <=60)
		{
			seconds / 60;
		}

		nach = hours + minutes + seconds;
		
		std::cout << "\nВведите конечное количество часов  ";
		std::cin >> hourss;
		if (hourss <= 24)
		{
			hourss * 60;
		}


		std::cout << "\nВведите конечное количество минут  ";
		std::cin >> minutess;
		if (minutess <= 60)
		{
			minutess * 1;
		}

		std::cout << "\nВведите конечное количество секунд  ";
		std::cin >> secondss;
		if (secondss <= 60)
		{
			secondss / 60;
		}

		kon = hourss + minutess + secondss;

		skiter = nach - kon;

		std::cout << "\nСтоимость поездки равно " << skiter * grivna << " гривен";
		if (true)
		{
			break;
		}
		
	}*/
    
    
    //Задача 3
	
	int rasstoi, rasxod;
	int ai92, ai95, ai100;
	int stoim92, stoim95, stoim100;
	while (true)
	{
		std::cout << "\nВведите растояние  ";
		std::cin >> rasstoi;
		if (rasstoi <= 0)
		{
			break;
		}
	
		std::cout << "\nВведите расход топлива на 100км  ";
		std::cin >> rasxod;
		if (rasxod <= 0)
		{
			break;
		}
		

		std::cout << "\nВведите стоимость топлива аи 92  ";
		std::cin >> ai92;
		if (ai92 <= 0)
		{
			break;
		}
		std::cout << "\nВведите стоимость топлива аи 95  ";
		std::cin >> ai95;
		if (ai95 <= 0)
		{
			break;
		}
		std::cout << "\nВведите стоимость топлива аи 100  ";
		std::cin >> ai100;
		if (ai100 <= 0)
		{
			break;
		}

		stoim92 = rasxod / 100 * rasstoi * ai92;
		stoim95 = rasxod / 100 * rasstoi * ai95;
		stoim100 = rasxod / 100 * rasstoi * ai100;


		std::cout << "\nСтоимость поездки на аи92 на расстояние" << rasstoi << "км при расходе топлива" << rasxod << "на 100км будет стоить" << stoim92 <<" рублей";
		std::cout << "\nСтоимость поездки на аи95 на расстояние" << rasstoi << "км при расходе топлива" << rasxod << "на 100км будет стоить" << stoim95 << " рублей";
		std::cout << "\nСтоимость поездки на аи100 на расстояние" << rasstoi << "км при расходе топлива" << rasxod << "на 100км будет стоить" << stoim100 << " рублей";
		{
			break;
		}

	}
	





}
