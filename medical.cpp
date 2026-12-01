#include<iostream>
using namespace std;

//Base class
class MedicalTest{
	protected:
		int patientID;
		string patientName;
		int patientAge;
	public:
		void getpatientDetails(){
			cout << "Enter the Patient ID: ";
			cin >> patientID;
			cout << "Enter the Patient Name: ";
			cin >> patientName;
			cout << "Enter the Patient Age: ";
			cin >> patientAge;
		}
};

//First Derived class
class BloodTest : public MedicalTest {
	private:
		float haemoglobin;
		float sugar;
	public:
		void getBloodTest(){
			cout << "Enter the Haemoglobin level: ";
			cin >> haemoglobin;
			cout << "Enter the Sugar level: ";
			cin >> sugar;
		}
		void displayBloodTest(){
			cout << "\n---------Blood Test Report---------";
			cout << "\nPatient Name: " << patientName;
			cout << "\nPatient ID: " << patientID;
			cout << "\nPatient Age: " << patientAge;
			cout << "\nPatient Haemoglobin level: " << haemoglobin;
			cout << "\nPatient Sugar level: " << sugar;
			cout << "\n";
		}
};

//Second Derived class
class UrineTest : public MedicalTest {
	private:
		float protein;
		float glucose;
	public:
		void getUrineTest(){
			cout << "Enter the Protein level: ";
			cin >> protein;
			cout << "Enter the Glucose level: ";
			cin >> glucose;
		}
		void displayUrineTest(){
			cout << "\n---------Urine Test Report---------";
			cout << "\nPatient Name: " << patientName;
			cout << "\nPatient ID: " << patientID;
			cout << "\nPatient Age: " << patientAge;
			cout << "\nPatient Protein level: " << protein;
			cout << "\nPatient Glucose level: " << glucose;
			cout << "\n";
		}
};

int main(){
	BloodTest b;
	UrineTest u;

	cout << "\n---------Blood Test Details---------\n";
	b.getpatientDetails();
	b.getBloodTest();
	b.displayBloodTest();

	cout << "\n---------Urine Test Details---------\n";
	u.getpatientDetails();
	u.getUrineTest();
	u.displayUrineTest();

	return 0;
}
