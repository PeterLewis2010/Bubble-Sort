#include <iostream>
#include <vector>
#include <string>

int main()
{

	std::vector<int> list = {};

	

	int passes = 0;

	//Allows users to enter into the list using a string input to iterate
	
	
	std::string answer = "y";

	while (answer == "y")
	{
		int number;
		std::cout << "What is the number?\n";
		std::cin >> number;
		list.push_back(number);
		std::cout << "Do you wish to enter another number into the list?\n";
		std::cin >> answer;
	}

	//checks if the list is sorted, if not then it iterate through positions in the list swapping with the element infront of it

	bool sorted = false;

	while (sorted == false)
	{
		sorted = true;
		for (int i = 0; i < (list.size() - 1); i++)
		{
			if (list[i] >= list[i + 1])
			{
				sorted = false;
				int temp = list[i + 1];
				list[i + 1] = list[i];
				list[i] = temp;

			}

		}
		passes++;
	}

	//prints results

	for (int i = 0; i < list.size(); i++)
	{
		std::cout << list[i] << ",  ";
	}

	std::cout << "In " << passes << " passes\n\n";


	//close program
	std::cout << "Press any key to close program...";
	int close;
	std::cin >> close;

}