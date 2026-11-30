#include<iostream>
using namespace std;

//First Base case
class Consumer{
	public:
		int consumerNo;
		string name;
		void getConsumer(){
			cout << "Enter the Consumer Number: ";
			cin >> consumerNo;
			cout << "Enter the Consumer Name: ";
			cin >> name;
		}
};

//Second Base case
class Meter{
	public:
		int units;
		void getUnits(){
			cout << "Enter the Units Consumed: ";
			cin >> units;
		}
};

//Derived case
class Bill : public Consumer, public Meter {
	public:
		void calculate(){
			float amount;
			amount = units * 5;
			cout << "\n-------Electricity Bills-------";
			cout << "\nConsumer Name: "<< name;
			cout << "\nConsumer Number: "<< consumerNo;
			cout << "\nUnits Consumed: "<< units;
			cout << "\nTotal Bill: "<< amount;
			cout << "\n";
		}
};

int main(){
	Bill b;
	b.getConsumer();
	b.getUnits();
	b.calculate();

	return 0;
}
