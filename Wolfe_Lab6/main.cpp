#include <iostream>
#include <fstream> // Required for file handling
#include <string>
using namespace std;

int main()
{
	//Variable Declarations-
	string name;
	int age;
	double gpa;
	//----------------------
	
	// Step 1: Open (Create) the File
	ofstream outputFile("1_class_records.txt");

	//Step 2: Check if the file opened successfully
	if (!outputFile)
	{
		cout << "Error: Could not open file!\n";
		return 1; //Exit with Error
	}

	//Step 3: Get User Data and Write to File
	for (int index = 1; index <= 3; index++)
	{
		cout << "Enter Student " << index << "'s name: ";
		getline(cin, name);

		cout << "Enter Student " << index << "'s Age: ";
		cin >> age;

		cout << "Enter Student " << index << "'s GPA: ";
		cin >> gpa;

		cout << "------\n";
		cin.ignore();

		outputFile << "Student " << index << endl; 
		outputFile << "Name: " << name << endl;
		outputFile << "Age: " << age << endl; 
		outputFile << "GPA: " << gpa << endl;
		outputFile << "------\n";
	}

	//Step 4: Close the file (Always do this)
	cout << "Data saved to '1_class_records.txt'\n";
	outputFile.close();


	//ACTIVITY 2: READ AND DISPLAY FILE CONTENT
	ifstream inFile("1_class_records.txt");
	if (!inFile) 
	{
		cout << "Error: Could not open file!" << endl;
		return 1;
	}
	cout << endl;
	cout << "=== Reading '1_class_records.txt' ===\n";

	string line, word, desired_word = "Name:";
	int line_count = 0;
	int record_count = 0;
	while (getline(inFile, line))
	{
		++line_count;
		cout << "Line " << line_count << ": " << line << endl;
		if (line.find(desired_word) == 0)
			record_count++;
	}
	cout << "Total Lines Read: " << line_count << endl;
	cout << "Records Found: " << record_count << endl;

	inFile.close();
	return 0;
}