#include<iostream>
#include<fstream>
#include<Windows.h>
#include "Student.h"
using namespace std;

void testCinCout();// прототип
void testFile();

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	cout << "------Дружні методи :)------\n";
	//testCinCout()
	//testFile();
	// хочу записувати список студентів у файл npr511.txt
	const char* fileName = "npr511.txt";
//	ofstream outFile(fileName);
//	Student melnyk("Мельник Матвій", "099 785 56 34", 13);
//	Student pavlo("Пало Хороший", "098 785 56 34", 18);
//	Student malvina("Мальвіна Павлівна", "076 785 56 34", 19);
//	Student iryna("Ірина Максимівна", "067 785 56 34", 21);
//	outFile << melnyk << pavlo << malvina << iryna;
//	outFile.close();
	Student temp;
	ifstream myReader(fileName);
	//myReader >> temp;// це має бути 1 студент
	//cout << temp << "\n";
	//myReader >> temp;
	//cout << temp; // це має бути 2 студент
	//cout << temp << "\n";
	while (!myReader.eof()) // eof - якщо не досягли кінця файлу
	{
		Student item;
		myReader >> item;
		if (myReader.eof())
			break; //якщо кінець
		cout << item << "\n";
	}
}

void testFile()
{
	ofstream outFile("students.txt");
	// працює так само, як cout - але ц файл, а не на консоль
	outFile << "Класна погода сьогодні  :)\n";
	outFile.close();
	// так само, як cin, але у файл
	ifstream readFile("students.txt");
	char ch[100];
	readFile.getline(ch, 100, '\n');
	cout << "File DATA --" << ch << endl;
	readFile.close();
}
void testCinCout()
{
	Student ivan;// викликаємо конструктор по завмовчуванню
//ivan.print();
cout << "Приклад по замовчуванню\n";
cout << ivan << "\n";
Student semen("Максим Федорович", "+38(098)78 34 123", 23);
cout << "Конструктор з параметрами\n";
cout << semen << "\n";
Student maxim(semen); // викликаємо конструктор копіювання
cout << "Конструктор з копіювання\n";
cout << maxim << "\n";
Student vulkan;
cout << "Вкажіть дані по струдента Вулкан: \n";
cin >> vulkan;
cout << "Інформація, яку Ви ввели: \n";
cout << vulkan << "\n"; //ostream - буде виводити дані
} 
