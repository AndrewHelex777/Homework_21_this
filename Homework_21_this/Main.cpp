#include <iostream>
#include "Car.h"
using namespace std;

int main()
{
	Car* car1 = new Car("BMW", "Red", 2020, 100000);
	car1->SetModel("Audi");
	cout << "Car 1: " << endl << "Model (by GetModel): " << car1->GetModel() << endl;
	car1->Print();
	delete car1;

	const Car car2("BMW", "Red", 2020, 120000);
	cout << "Car 2: " << endl << "Color (by GetColor): " << car2.GetColor() << endl;
	car2.Print();
	//car2.SetModel("Toyota"); // error, car2 is const

	Car car3;
	car3.Input();
	cout << "Car 3: " << endl << "Year (by GetYear): " << car3.GetYear() << endl;
	car3.Print();

	cout << "Car 3 (new): " << endl;
	car3.Input();
	car3.Print();

	Car car4;
	car4.SetModel("Mitsubishi");
	car4.SetColor("Cyan");
	car4.SetYear(2005);
	car4.SetPrice(90000);
	cout << "Car 4: " << endl << "Price (by GetPrice): " << car4.GetPrice() << endl;
	car4.Print();
}