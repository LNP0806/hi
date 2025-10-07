#include <iostream>

using namespace std;

//Factory Method Pattern

class Animal
{
public:
	virtual ~Animal() {}
	virtual int GetLegs() { return 0; }
};

class Dog : public Animal
{
private:
	int _legs = 4;
public:
	int GetLegs() override { return _legs; } // Use override keyword
};

class Duck : public Animal
{
private:
	int _legs = 2;
public:
	int GetLegs() override { return _legs; } // Use override keyword
};

class Snake : public Animal
{
private:
	int _legs = 0;
public:
	int GetLegs() override { return _legs; } // Use override keyword
};

class AnimalFactory
{
public:
	enum AnimalType
	{
		DogType, DuckType, SnakeType // Rename enum values to avoid conflict with class names
	};

	static Animal* CreateAnimal(AnimalType type) // Return a pointer to Animal
	{
		Animal* a = nullptr;
		switch (type)
		{
		case AnimalFactory::DogType:
			a = new Dog();
			break;
		case AnimalFactory::DuckType:
			a = new Duck();
			break;
		case AnimalFactory::SnakeType:
			a = new Snake();
			break;
		default:
			break;
		}
		return a;
	}
};

int main()
{
	AnimalFactory::AnimalType type = AnimalFactory::AnimalType::DogType;
	Animal* a = nullptr;

	a = AnimalFactory::CreateAnimal(type);
	cout << a->GetLegs() << endl;
	return 0;
}
