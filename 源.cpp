#include"头.h"

double divide(int a, int b)
{
	try
	{
		if (b == 0)
		{
			std::string s("be divided number was zero");
			throw s;
			std::cout <<s << std::endl;
		}
		else
		{
			return a / b;
		}
	}
	catch (const int& errmsg)
	{
		std::cout << errmsg << std::endl;
	}
	std::cout << "00000" << std::endl;

}
//异常
int main()
{
	try
	{
		try 
		{
			divide(1, 0);
		}
		catch (const std::string& errmsg)
		{
			std::cout << errmsg << std::endl;
			std::cout << errmsg << std::endl;
			throw errmsg;
		}
	}
	catch (...)
	{
		std::cout << "Unknown error" << std::endl;
	}
	std::cout << "00000" << std::endl;

}