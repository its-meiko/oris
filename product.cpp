#include<iostream>
using namespace std;

//Base class
class Product{
	protected:
		int productID;
		float price;
	public:
		void getProduct(){
			cout << "Enter the Product ID: ";
			cin >> productID;
			cout << "Enter the price: ";
			cin >> price;
		}
};

//First Derived class
class Discount : public Product {
	protected:
		float discount, discountedPrice;
	public:
		void calculateDiscount(){
			cout << "Enter the Discount Percentage: ";
			cin >> discount;
			discountedPrice = price - (price * discount/100);
		}
};

//Second Derived class
class FinalPrice : public Discount {
	private:
		float tax, finalAmount;
	public:
		void calculateFinalPrice(){
			cout << "Enter the Tax Percentage: ";
			cin >> tax;
			finalAmount = discountedPrice + (discountedPrice * tax/100);
		}
		void display(){
			cout << "\n---------Product Details----------";
			cout << "\nProduct ID: " << productID;
			cout << "\nOriginal Price: Rs." << price;
			cout << "\nDiscount: " << discount << "%";
			cout << "\nPrice after discount: Rs." << discountedPrice;
			cout << "\nTax: " << tax << "%";
			cout << "\nFinal Price: Rs." << finalAmount;
			cout << "\n";			
		}
};

int main(){
	FinalPrice p;
	p.getProduct();
	p.calculateDiscount();
	p.calculateFinalPrice();
	p.display();
	
	return 0;
}
