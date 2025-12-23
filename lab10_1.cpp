#include <iostream>
using namespace std;

int main()
{
	int count[5] = {}; // Declare array count for counting A,B,C,D,F and initialize all element = 0
	char grade;
	char grade_alphabet[] = {'A', 'B', 'C', 'D', 'F'};
	int student_number_upcount = 0;
	cout << "Please input grade of each student (A-F) or input 0 to exit." << '\n';

	do
	{
		student_number_upcount++;
		cout << "Student [" << student_number_upcount << "]: ";
		cin >> grade; // The loop must be terminated when grade = '0'

		for (int grade_index = 0; grade_index < 5; grade_index++)
		{
			if (grade == grade_alphabet[grade_index])
			{
				count[grade_index]++;
				break;
			}
			
			if (grade_index == 4 && grade != grade_alphabet[grade_index] && grade != '0')
			{
				student_number_upcount--;
				cout << "Wrong input. Please input again." << '\n';
			}
		}
	} while (grade != '0');
	student_number_upcount--; // Decrease 1 to exclude the input '0'

	cout << "In total " << student_number_upcount << " students." << '\n';
	for (int grade_index = 0; grade_index < 5; grade_index++)
	{
		cout << grade_alphabet[grade_index] << " = " << count[grade_index];
		if (grade_index != 4)
			cout << ", ";
	}
	return 0;
}
