#include<iostream>
using namespace std;




int main()
{
	double grades[] = { 96,78,24,45,93,82,56 };



	cout << "The system will begin sorting the grades" << endl;



	for (int i = 0; i < (size(grades) -1); i++)
	{
		for (int j = i + 1; j < size(grades); j++)
		{
			if (grades[i] > grades[j])
			{
				double temp;
				 temp = grades[i];
				grades[i] = grades[j];
				  grades[j] = temp;
			}





		}
		
	}

	for(const double sortGrade:grades)
	{
	
		cout << "Sorted List: " << sortGrade << "\n" << endl;

	
	
	}
	
}
		
	
	


