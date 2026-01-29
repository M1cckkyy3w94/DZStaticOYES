#include <iostream>
#include <string>

std::string letters = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
std::string digits = "0123456789";
std::string special = "!@#$%^&*()-_=+[]{};:,.<>/?";

class PasswordGenerator
{
private:
	int length;
	bool useDigits;
	bool useSpecial;
	static int count;
public:
	PasswordGenerator(int len, bool useDig, bool useSpec) :
		length{ len }, useDigits{ useDig }, useSpecial{ useSpec }
	{
	}
	std::string generate() {
		std::string pass = "";
		std::string lett = "";
		if (useDigits == false && useSpecial == false)
		{
			for (int i{ 0 }; i < length; i++)
			{
				pass += letters[rand() % letters.size()];
			}
		}
		else if (useDigits == true && useSpecial == false)
		{
			lett += letters;
			lett += digits;
			for (int i{ 0 }; i < length; i++)
			{
				pass += lett[rand() % lett.size()];
			}
		}
		else if (useDigits == true && useSpecial == true)
		{
			lett += letters;
			lett += digits;
			lett += special;
			for (int i{ 0 }; i < length; i++)
			{
				pass += lett[rand() % lett.size()];
			}
		}
		count++;
		return pass;
	}

	static int getCount()
	{
		return count;
	}
};

int PasswordGenerator::count = 0;



int main()
{
	srand(time(0));
	PasswordGenerator a{ 10, true, true };
	PasswordGenerator b{ 15, true, false };
	PasswordGenerator c{ 5, false, false };

	std::cout << a.getCount() << '\n';
	std::cout << a.generate() << '\n';

	std::cout << a.getCount() << '\n';
	std::cout << b.generate() << '\n';

	std::cout << a.getCount() << '\n';
	std::cout << c.generate() << '\n';

	std::cout << a.getCount() << '\n';

	return 0;
}