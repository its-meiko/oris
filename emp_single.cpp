#include<iostream>
using namespace std;

//Base case
class Employee{
public:
	int id;
	string name;
	void getData(){
		cout << "Enter Employee ID: ";
		cin >> id;
		cout << "Enter Employee Name: ";
		cin >> name; 
	}
};

//Derived case
class Salary : public Employee{
public:
	float basic, hra, da, total;
	void getSalary(){
		cout << "Enter the Basic pay: ";
		cin >> basic;
		cout << "Enter the HRA(House Rent Allowance): ";
		cin >> hra;
		cout << "Enter the DA(Dearness Allowance): ";
		cin >> da;
	}
	void display(){
		total = basic + hra + da;
		cout << "\n--------Employee Details---------";
		cout << "\nEmployee Name: "<< name;
		cout << "\nEmployee ID: "<< id;
		cout << "\nBasic pay: "<< basic;
		cout << "\nHRA(House Rent Allowance): "<< hra;
		cout << "\nDA(Dearness Allowance): "<< da;
		cout << "\nTotal Salary: "<< total;	
		cout << "\n";
	}
};

int main(){
	Salary s;
	s.getData();
	s.getSalary();
	s.display();
	
	return 0;
}
