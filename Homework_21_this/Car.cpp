	#include "Car.h"
	#include <iostream>
	using namespace std;

	Car::Car()
	{
		this->model = nullptr;
		this->color = nullptr;
		this->year = 0;
		this->price = 0.0;
	}

	Car::Car(const char* m, const char* c, int y, double p)
	{
		this->model = new char[strlen(m) + 1];
		strcpy_s(this->model, strlen(m) + 1, m);

		this->color = new char[strlen(c) + 1];
		strcpy_s(this->color, strlen(c) + 1, c);

		this->year = y;
		this->price = p;
	}

	Car::~Car()
	{
		delete[] this->model;
		delete[] this->color;
	}

	void Car::Input()
	{
		char buff[50];

		cout << "Enter model: ";
		cin.getline(buff, 50);
		SetModel(buff);

		cout << "Enter color: ";
		cin.getline(buff, 50);
		SetColor(buff);

		cout << "Enter year: ";
		cin >> this->year;

		cout << "Enter price: ";
		cin >> this->price;

		cin.ignore();
	}

	void Car::Print() const
	{
		cout << "Model: " << this->model << endl;
		cout << "Color: " << this->color << endl;
		cout << "Year: " << this->year << endl;
		cout << "Price: " << this->price << endl;
	}

	const char* Car::GetModel() const
	{
		return this->model;
	}

	const char* Car::GetColor() const
	{
		return this->color;
	}

	int Car::GetYear() const
	{
		return this->year;
	}

	double Car::GetPrice() const
	{
		return this->price;
	}

	void Car::SetModel(const char* m)
	{
		delete[] this->model;
		this->model = new char[strlen(m) + 1];
		strcpy_s(this->model, strlen(m) + 1, m);
	}

	void Car::SetColor(const char* c)
	{
		delete[] this->color;
		this->color = new char[strlen(c) + 1];
		strcpy_s(this->color, strlen(c) + 1, c);
	}

	void Car::SetYear(int y)
	{
		this->year = y;
	}

	void Car::SetPrice(double p)
	{
		this->price = p;
	}