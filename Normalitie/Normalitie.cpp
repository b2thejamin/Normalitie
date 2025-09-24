#include <iostream>

int main()
{
	bool running = true;
    do {
		// Game loop
		std::cout << "\n|============================|\n";
		std::cout << "|---------Normalitie---------|\n";
		std::cout << "|============================|\n";
		std::cout << "\n1. Play Game\n" << "2. About\n" << "3. Exit\n" << "\nSelect an option: ";
		int choice;
		std::cin >> choice;
		switch (choice) {
		case 1:

		case 2:
			std::cout << "\n|~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~|\n" 
			<< "| Welcome to Normalitie, this is a text-based sci-fi rpg                                 |\n" 
			<< "| You are trapped upon a space station, that has been overrun by hostile alien lifeforms |\n" 
			<< "| Your goal is to escape the station alive                                               |\n" 
			<< "|~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~|\n";
			break;
		case 3:
			running = false;
			break;
		}

	} while (running);
	return 0;
}

