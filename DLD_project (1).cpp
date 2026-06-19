

#include <iostream>
#include <bitset>
#include <fstream>
using namespace std;

void writeBits(ofstream& file, bitset<4> bits, bool flag) {
	for (int b = 3; b >= 0; b--) {
		file << bits[b] << ",";
	}
	file << flag << endl;
}

int main()
{
	int array1[] = { 0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };
	int array2[] = { 0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };

	
	int x;
	int arrayAdd[256];
	int countAdd = 0;

	ofstream file("output.csv");
	 //Adding and converting to binary 
	file << "Additon " << endl;
	file << "A3,A2,A1,A0,,B3,B2,B1,B0,,S3,S2,S1,S0,carry" << endl;
	for (int i = 0; i <= 15; i++) {

		for (int j = 0; j <= 15; j++) {
			x = array1[i] + array2[j];
			arrayAdd[countAdd] = x;
			countAdd++;
			bool carry = x >= 16;
			if (carry)
			{
				x -= 16;
			}
		
			bitset<4> bitsA(i);
			bitset<4> bitsB(j);
			bitset<4> bits(x);
			
			for (int i = 3; i >= 0; i--) file << bitsA[i] << ",";
			file << ",";
			for (int i = 3; i >= 0; i--) file << bitsB[i] << ",";
			file << ",";
			writeBits(file, bits, carry);
		}
		
		
		
	}
	 //Subtracting and converting to binary 

	file << "Subtraction" << endl;
	file << "A3,A2,A1,A0,,B3,B2,B1,B0,,S3,S2,S1,S0,borrow" << endl;

	int arraySubt[256];
	int countSubt = 0;
	for (int i = 0; i <= 15; i++) {
		int carryS =0;
		for (int j = 0; j <= 15; j++) {
			x = array1[i] - array2[j];

			arraySubt[countSubt] = x;
			countSubt++;
			bool borrow = x < 0;
			if (borrow)
			{
				x += 16;
			}
		
			bitset<4> bitsA(i);
			bitset<4> bitsB(j);
			bitset<4> bits(x);

			for (int i = 3; i >= 0; i--) file << bitsA[i] << ",";
			file << ",";
			for (int i = 3; i >= 0; i--) file << bitsB[i] << ",";
			file << ",";
			writeBits(file, bits, borrow);

		}
		
	}

	// Multiplying and converting to binary 
	file << "Multiply" << endl;

	file << "A3,A2,A1,A0,,B3,B2,B1,B0,,M3,M2,M1,M0,Overflow" << endl;
	int arrayMult[256];
	int countMult = 0;

	for (int i = 0; i <= 15; i++) {
		
		for (int j = 0; j <= 15; j++) {
			x = array1[i] * array2[j];
			arrayMult[countMult] = x;
			countMult++;
			bool overflow = x >= 16;
			
			x = x % 16;

			bitset<4> bitsA(i);
			bitset<4> bitsB(j);
			bitset<4> bits(x);


			for (int i = 3; i >= 0; i--) file << bitsA[i] << ",";
			file << ",";
			for (int i = 3; i >= 0; i--) file << bitsB[i] << ",";
			file << ",";
			writeBits(file, bits, overflow);

		}
		
		
	}
	file.close();
}

