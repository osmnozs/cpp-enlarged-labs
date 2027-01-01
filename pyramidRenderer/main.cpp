#include <iostream>
#include <limits>

int main(void)
{

	int n;
	bool isValid = true;

	// Input validation
	do
	{
		isValid = true;
		std::cout << "Enter a pyramid height between 3 - 8: ";
		std::cin >> n;
		if (std::cin.eof())
		{
			std::cout << "EOF detected. Exiting from the program.\n";
			return 1;
		}
		if (std::cin.fail() || std::cin.peek() != '\n')
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			isValid = false;
		}
	} while (isValid == false || n < 3 || n > 8);


    // Line count
	for (int i = 0; i < n; i++)
	{
        // Pyramid count
		for (int p = 0; p < 3; p++)
		{
            // Write first spaces
			for (int s = n - i - 1; s > 0; s--)
			{
				std::cout << " ";
			}
            // Write bricks and spaces inside the pyramid
			for (int b = 0; b < i + 1 + i; b++)
			{
				if (i == n - 1 || b == 0 || b == i + 1 + i - 1)
				{
					std::cout << "*";
				}
				else
				{
					std::cout << " ";
				}
			}
			// Write last spaces
			for (int s = n - i - 1; s > 0; s--)
			{
				std::cout << " ";
			}
			// Write space that is 11 - n width
			for (int z = 0; z < 11 - n; z++)
			{
				std::cout << " ";
			}
		}
        // Print newline
		std::cout << "\n";
	}
}