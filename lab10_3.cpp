// cout << "Number of data = ";
// cout << "Mean = ";
// cout << "Standard deviation = ";

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cmath>

using namespace std;

int main()
{
	double sum_of_data = 0.0;
	double sum_of_data_squared = 0.0;
	double mean = 0.0;
	double standard_deviation = 0.0;
	int number_of_data = 0;
	string data_line;
	
	ifstream source;
	source.open("score.txt");
	while (getline(source, data_line))
	{
		double data_decimal = stod(data_line);
		sum_of_data += data_decimal;
		sum_of_data_squared += data_decimal * data_decimal;
		number_of_data++;
	}
	source.close();
	
	mean = sum_of_data / number_of_data;
	standard_deviation = sqrt((sum_of_data_squared / number_of_data) - (mean * mean));
	
	cout << "Number of data = " << number_of_data << '\n';
	cout << setprecision(3);
	cout << "Mean = " << mean << '\n';
	cout << "Standard deviation = " << standard_deviation << '\n';
}