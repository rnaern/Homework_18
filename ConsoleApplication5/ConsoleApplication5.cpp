
#include <iostream>
#include <string>

class Player 
{
private:

	std::string name;
	int point;

public:

	Player() {}
	Player(std::string _name, int _point) : name(_name), point(_point) {}
	

	int getPoint() 
	{
		return point;
	}
	std::string getName() 
	{
		return name;
	}
};

int main()
{
	int x;
	std::cout << "Enter the number of players ";
	std::cin >> x;
	Player* player = new Player[x];
	for (int i = 0; i < x; i++) 
	{
		std::string n;
		int p;

		std::cout << "\nEnter name of player ";
		std::cin >> n;
		std::cout << "\nEnter point of player ";
		std::cin >> p;
		player[i] = Player(n, p);
	}

	for (int i = 0; i < x - 1; i++) 
	{
		for (int j = 0; j < x - 1; j++)
		{
			if (player[j].getPoint() < player[j + 1].getPoint()) std::swap(player[j], player[j + 1]);
		}
	}

	std::cout << "\n-----------------\nFinal table\n-----------------\n";
	for (int i = 0; i < x; i++) std::cout << player[i].getName() << " " << player[i].getPoint() << "\n";

	delete[] player;
}
