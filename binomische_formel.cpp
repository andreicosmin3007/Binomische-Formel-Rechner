//Andrei Cosmin Fundea
//23.10.26

#include <iostream>

using namespace std;

int main()
{
	int auswahl;
	float a;
	float b;
	float c1, c2, c3;
	
	do {
		cout << "Waehlen Sie eine Option: " << endl; //Ausgabe der Binomische Formeln.
		cout << "1. Erste binomische Formel" << endl;
		cout << "2. Zweite binomische Formel" <<endl;
		cout << "3. Dritte binomische Formel" << endl;
		cin >> auswahl;	
		
		
		cout << "Geben Sie den a wert: "; //Eingabe die a und b werte, um das zu rechnen.
		cin >> a;
		cout << "Geben Sie den b wert: ";
		cin >> b;
	
		
		
		switch (auswahl) //Pr�fen, ob die auswahl richtig ist UND umrechnen die Formeln.
		{
			case 1: 
				c1 = a*a + 2 * a * b + b * b;
				cout << c1;
				break;
			case 2:
				c2 = a*a - 2 * a * b + b * b;
				cout << c2;
				break;
			case 3:
				 c3 = a * a - b * b;
				 cout << c3;
				 break;
			default:
				cout << "Falsche eingabe";
		}
	}
	while (auswahl < 4);	
}
