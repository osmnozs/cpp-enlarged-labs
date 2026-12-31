#include <iostream>
#include <iomanip>
#include <cctype>
#include <string>

using namespace std;

float calculateTaxPrice(float grossprice, float taxrate);
float calculateNetPrice(float grossprice, float taxvalue);
void print(float netprice, float taxvalue);

int main(void) {
	float grossprice, taxrate, netprice, taxvalue;
	string yesOrNo;

	do
	{
		cout << "Enter a gross price: ";
		cin >> grossprice;
		if (grossprice <= 0 || cin.fail())
		{
			cout << "Invalid grossprice. Please enter a number that higher than 0\n";
			return 0;
		}
		cout << "Enter a tax rate: ";
		cin >> taxrate;
		if (taxrate <= 0 || taxrate >= 100 || cin.fail())
		{
			cout << "Invalid taxrate. Please enter a number that higher than 0 and lower than 100\n";
			return 0;
		}

		taxvalue = calculateTaxPrice(grossprice, taxrate);
		netprice = calculateNetPrice(grossprice, taxvalue);
		print(netprice, taxvalue);
		do
		{
			cout << "Enter y to continue the calculation, n to exit: ";
			cin.clear();
			cin.ignore();
			std::getline(cin, yesOrNo);
			if ((yesOrNo.length() > 1) || cin.fail())
			{
				cout << "Invalid input.\n";
				return 0;
			}
			yesOrNo = tolower(yesOrNo[0]);
			if ((yesOrNo.length() == 1) && yesOrNo[0] == 'y' || yesOrNo[0] == 'n')
			{
				cin.clear();
				break;
			}

		} while (!cin.fail());
	} while (yesOrNo[0] == 'y');


	return 0;
}

float calculateTaxPrice(float grossprice, float taxrate)
{
	float taxvalue = (grossprice / (100 + taxrate) * taxrate);
	return taxvalue;
}

float calculateNetPrice(float grossprice, float taxvalue)
{
	float netprice = grossprice - taxvalue;
	return netprice;
}
void print(float netprice, float taxvalue)
{
	cout << "Net price: " << fixed << setprecision(2) << netprice << endl;
	cout << "Tax value: " << fixed << setprecision(2) << taxvalue << endl;
	return;
}