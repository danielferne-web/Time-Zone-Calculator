// Fus_Orar_Burse_Final.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


// Declaram si initializam constantele (diferentele de fus orar)

int const offsetLondon = 0;
int const offsetFrankfurt = 1;
int const offsetBucharest = 2;
int const offsetHongKong = 8;
int const offsetTokyo = 9;
int const offsetNewYork = -5;
int const offsetChicago = -6;


// declaram si initializam variabilele Globale introduse de utilizator

int currentCity;
int currentOffset;
int currentHour;
int currentMinutes;
int targetoffset;

// Prototipuri (Functii)

	void printMarkets();
	int	getCurrentOffset();
	void getValidTime();
	int getTargetOffset (int city);
	void printMarketTimes();



// declaram si initializam offSet-ul fiecarui oras cu valorile constante comparate cu UTC	

	int main() {



		// solicitam locatia prezenta pentru a calcula diferenta de fus orar

		cout << "\n=============================\n";
		cout << "FINANCIAL MARKETS' TIME ZONES\n";
		cout << "=============================\n";


		printMarkets();

		currentOffset = getCurrentOffset();

		getValidTime();

		cout << "\n========================\n";
		cout << "FINANCIAL MARKETS' TIMES\n";
		cout << "========================\n";

		printMarketTimes();

		
	}
	

	
	
	


		// functia urmatoare foloseste formula de calcul a diferentei de fus orar gasita anterior		int targetHour = currentHour + (targetOffset - currentOffset);
		// programul stabileste ora finala in functie de cele 24 de ore posibile


// functia repetitiva "for" afiseaza numele centrelor financiare din program
	 void printMarkets() {
		for (int i = 1; i <= 7; i++) {
			cout << "  " << i << " - ";
			if (i == 1) cout << " London\n";
			else if (i == 2) cout << " Frankfurt\n";
			else if (i == 3) cout << " Bucharest\n";
			else if (i == 4) cout << " Hong Kong\n";
			else if (i == 5) cout << " Tokyo\n";
			else if (i == 6) cout << " New York\n";
			else if (i == 7) cout << " Chicago\n";
		}
	}




	// validarea optiunii utilizatorului precum si a deferentei de fus orar folosind bucla do-while

	 int getCurrentOffset() {
		 int currentOffset;
		 int currentCity;
		 do {
			 cout << "\n Enter your current city (1-7): ";
			 cin >> currentCity;

			 switch (currentCity) {
			 case 1: cout << "London\n";    currentOffset = offsetLondon;    break;
			 case 2: cout << "Frankfurt\n"; currentOffset = offsetFrankfurt; break;
			 case 3: cout << "Bucharest\n"; currentOffset = offsetBucharest; break;
			 case 4: cout << "Hong Kong\n"; currentOffset = offsetHongKong;  break;
			 case 5: cout << "Tokyo\n";     currentOffset = offsetTokyo;     break;
			 case 6: cout << "New York\n";  currentOffset = offsetNewYork;   break;
			 case 7: cout << "Chicago\n";   currentOffset = offsetChicago;   break;
			 default:
				 cout << "Invalid choice. Please enter your choice city:  1 to 7.\n";
				 // fortarea buclei sa se repete
			 }
		 } while (currentCity < 1 || currentCity > 7);
		 return currentOffset;
	 }
	


	

// programul va verifica in bucla ce diferenta de fus orar sa aplice in calcularea orei in functie de alegerea utilizatorului

	 void getValidTime() {
		 int inputHour;
		 int inputMinutes;
		 do {
			 cout << "Enter current hour: ";
			 cin >> inputHour; 
			 cout << "Enter current minutes: ";
			 cin >> inputMinutes;
			 if (inputHour < 0 || inputHour>23 || inputMinutes < 0 || inputMinutes > 59)
				 cout << "Invalid time. Enter a valid time (Hour 0-23 and Minutes (00-59)\n";

		 } while (inputHour < 0 || inputHour>23 || inputMinutes < 0 || inputMinutes > 59);
		 cout << " Your time is:  " << inputHour << ":" << inputMinutes << endl;
		 currentHour = inputHour;
		 currentMinutes = inputMinutes;
	 }

         
	int city;
	int getTargetOffset (int city) {

		 switch (city) {
			   case 1:  return offsetLondon;
			   case 2:  return offsetFrankfurt;
			   case 3:  return offsetBucharest;
			   case 4:  return offsetHongKong;
			   case 5:  return offsetTokyo;
			   case 6:  return offsetNewYork;
			   case 7:  return offsetChicago;
			   default:
				   return 0;
			   }

		   }
	   
	void printMarketTimes () {

		int i;
		for (i = 1; i <= 7; i++) {
			int targetOffset = getTargetOffset(i);
			int targetHour = currentHour + (targetOffset - currentOffset);

			if (targetHour < 0) targetHour += 24;
			if (targetHour >= 24) targetHour -= 24;


			cout << i << "  ";
			if (targetHour < 10) cout << "0";
			cout << targetHour << ":";
			if (currentMinutes < 10)
				cout << "0";
			cout << currentMinutes << "\n";
		}
		
	}
