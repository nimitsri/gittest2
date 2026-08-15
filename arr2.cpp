// Passing arrays and individual element to function
#include <iostream>
using namespace std;
void ModifyArray(char Temp[]);
int main()
{
char Data[] = { 'a','b', 'c', 0x41, 0x42};

cout << "\naddress of Data = " << hex << int(Data) << endl;
cout << "\naddress of &Data[0] = " << hex << int(&Data[0]) << endl;
cout << "\n Data[0] = " << Data[0] << endl <<endl;
for(int i = 0 ; i < 5 ; i++)
{
	cout << int(&Data[i]) << "  ";
	cout << Data[i] << " " << endl;
}
ModifyArray(Data);
for(int i = 0 ; i < 5 ; i++)
{
	cout << int(&Data[i]) << "  ";
	cout << Data[i] << " " << endl;
}

return(0);
}


void ModifyArray(char Temp[ ])
{
	cout << "\naddress of &Temp[0] = " << hex  << int(&Temp[0]) << endl;
	for(int i = 0 ; i < 5 ; i++)
		Temp[i] += 1;
}


