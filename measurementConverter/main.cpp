#include <iostream>
#include <cctype>
#include <iomanip>
#include <cmath>
#include <string>

void imperialToMeter(int ft, float in);
void meterToImperial(float m);

constexpr float CENTIMETERS_PER_FOOT = 30.48;
constexpr float CENTIMETERS_PER_INCH = 2.54;
constexpr int CENTIMETERS_PER_METER = 100;

int main(void) {
	int   sys;
	float m, in;
	int ft;
	int succesfulConverts = 0;
	std::string choice;
	do {
		std::cout << "Enter a system: 0 (meter), 1 (imperial): ";
		std::cin >> sys;
		if (std::cin.fail() || sys != 1 && sys != 0)
		{
			std::cout << "Error. please enter valid system.\n";
			return 0;
		}
		else if (sys == 0)
		{
			std::cout << "Enter meters: ";
			std::cin >> m;
			if (std::cin.fail() || m <= 0)
			{
				std::cout << "Error. please enter valid meter.\n";
				return 0;
			}
			meterToImperial(m);
			succesfulConverts++;
		}
		else if (sys == 1)
		{
			std::cout << "Enter feet: ";
			std::cin >> ft;
			if (std::cin.fail() || ft < 0)
			{
				std::cout << "Error. please enter valid feet.\n";
				return 0;
			}
			std::cout << "Enter inches: ";
			std::cin >> in;
			if (std::cin.fail() || in < 0 || in >= 12 || ft + in == 0)
			{
				std::cout << "Error. please enter valid inches.\n";
				return 0;
			}
			imperialToMeter(ft, in);
			succesfulConverts++;
		}
		std::cin.ignore();
		while (true)
		{
			do 
			{
			
			std::cout << "Enter y to continue, n to exit:\n";
			std::getline(std::cin, choice);
			} while (choice.length() != 1);
			choice = tolower(choice[0]);
			if (choice[0] == 'y')
			{
				break;
			}
			else if (choice[0] == 'n')
			{
				std::cout << "Succesful converts: " << succesfulConverts << '\n';
				return 0;
			}
		}
	} while (!std::cin.fail());
	return 0;
}

void imperialToMeter(int ft, float in)
{
	float m = ((ft * CENTIMETERS_PER_FOOT) + (in * CENTIMETERS_PER_INCH)) / CENTIMETERS_PER_METER;
	std::cout << std::fixed << std::setprecision(1) << m << "m\n";
	return;
}

void meterToImperial(float m)
{
	int ft = static_cast<int>(m / (CENTIMETERS_PER_FOOT / CENTIMETERS_PER_METER));
	float m2 = ft * (CENTIMETERS_PER_FOOT / CENTIMETERS_PER_METER);
	float in = (m - m2) / (CENTIMETERS_PER_INCH / CENTIMETERS_PER_METER);
	in = in * 10;
	in = std::round(in);
	in = in / 10;
	if (in >= 12)
	{
		in = 0.0;
		ft++;
	}
	std::cout << std::fixed << std::setprecision(0) << ft << "'" << std::setprecision(1) << in << '"' << '\n';
}
