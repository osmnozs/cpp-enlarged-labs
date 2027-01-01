#include <iostream>

int main(void)
{
	int n;
	std::cout << "Enter a pyramid height between 3 - 8: ";
	std::cin >> n;

	// 1 - Write first spaces
	// 2 - Write bricks and spaces inside the pyramid
	// 3 - Write last spaces
	// 4 - Write space that is 11 - n width
	// 5 - Go to step 1 (do it 3 times)
	// 6 - Use "\n" to go the next line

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