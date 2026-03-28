/******************************************************************************
								preoject c++
*******************************************************************************/

#include <iostream>
#include <set>
#include <vector>
#include <algorithm>

using namespace std;

class Person
{
protected:
	string name;

public:
	Person(string n)
	{
		name = n;
	}

	string getName()
	{
		return name;
	}
};

class Student : public Person
{
	double gpa;
	int id;
	set<string> ralcorsese;

public:
	Student(double g, int d, string n) : Person(n)
	{
		gpa = g;
		id = d;
	}

	int getId() const
	{
		return id;
	}

	double getGpa() const
	{
		return gpa;
	}

	void addcorsese(string c)
	{
		ralcorsese.insert(c);
	}
	void displaycorses()
	{
		if (ralcorsese.empty())
		{
			cout << "not rigted corse";
			return;
		}
		cout << "Rgsted corese name: " << endl;
		cout << name << "\n";
		
		for (string x : ralcorsese)
		{
			cout << x << "\t";
		}
	}

	void displayStudent() const
	{
		cout << "ID: " << id << " | Name: " << name << " | GPA: " << gpa << endl;
	}
};

class CourseManagementSystem
{
	vector<Student> listStudent;

public:
	void addStudent(int d, double g, string n)
	{
		for (int s = 0; s < listStudent.size(); s++)
		{
			if (listStudent[s].getId() == d)
			{
				cout << "this is code existed\n";
				return;
			}
		}
		Student news(g, d, n);
		listStudent.push_back(news);
	}
	void removStudent(int d)
	{
		for (int s = 0; s < listStudent.size(); s++)
		{
			if (listStudent[s].getId() == d)
			{
				listStudent.erase(listStudent.begin() + s);
				cout << "scssful dlet student\n";
				return;
			}
		}
		cout << "Enter id valid ths id not existed\n";
	}

	void displayAllStudent()
	{
		if (listStudent.empty())
		{
			cout << "List Student is empty\n";
			return;
		}

		for (int i = 0; i < listStudent.size(); i++)
		{
			listStudent[i].displayStudent();
		}
	}

	void SearchStudent1(int d)
	{
		if (listStudent.empty())
		{
			cout << "List Student is empty\n";
			return;
		}
		for (int i = 0; i < listStudent.size(); i++)
		{
			if (listStudent[i].getId() == d)
			{
				listStudent[i].displayStudent();
				return;
			}
		}
		cout << "Student not found\n";
	}

	void SearchStudent2(int d)
	{
		auto resalt = find_if(listStudent.begin(), listStudent.end(), [d](Student s)
							  { return s.getId() == d; });

		if (resalt != listStudent.end())
		{
			resalt -> displayStudent();
		}else{cout << "Student with ID " << d << " not found.\n";}
		
	}
	void SortStudent()
	{
	sort(listStudent.begin(), listStudent.end(), [](Student s0, Student s1)
							  {  return s0.getGpa() >  s1.getGpa(); });

	
	cout << "Scssful sort Student.\n";
		
	}

void EnrollStudentCourse (int d, string coures){
for (int i = 0; i < listStudent.size(); i++)
{
	if(listStudent[i].getId() == d){
		listStudent[i].addcorsese(coures);
		cout << "scssful add cores.\n";
		return;
	}
	
}

cout << "Student with ID " << d << " not found.\n";


}


void ShowStudentCourses(int d)
	{
		if (listStudent.empty())
		{
			cout << "List Student is empty\n";
			return;
		}
		for (int i = 0; i < listStudent.size(); i++)
		{
			if (listStudent[i].getId() == d)
			{
				listStudent[i].displaycorses();
				return;
			}
		}
		cout << "Student with this ID not found.\n";
	}


};

int main()
{
	cout << "Hello projct:\n";

CourseManagementSystem cms;

int choice = 0;
while (choice != 8){

cout << "\n========== Student Course Management System ==========\n";
        cout << "1. Add Student\n";
        cout << "2. Remove Student\n";
        cout << "3. Search Student\n";
        cout << "4. Display All Students\n";
        cout << "5. Enroll Student in Course\n";
        cout << "6. Show Student Courses\n";
        cout << "7. Sort Students by GPA\n";
        cout << "8. Exit\n";
        cout << "======================================================\n";
        cout << "Enter your choice: ";
        
        cin >> choice;

		switch (choice)
		{
		case 1 : {
			int id;
                double gpa;
                string name;
                cout << "Enter Student ID: ";
                cin >> id;
                cout << "Enter Name: ";
                cin >> name;
                cout << "Enter GPA: ";
                cin >> gpa;
                cms.addStudent(id, gpa, name);
                break;
		}
			case 2 : {
				int id;
                cout << "Enter Student ID to remove: ";
                cin >> id;
                cms.removStudent(id);
                break;
			}
			case 3: {
				int id;
                cout << "Enter Student ID to search: ";
                cin >> id;
                cms.SearchStudent1(id);
                break;
			}

			case 4: {cms.displayAllStudent();
                break;}
			case 5: {int id;
                string course;
                cout << "Enter Student ID: ";
                cin >> id;
                cout << "Enter Course Name: ";
                cin >> course;
                cms.EnrollStudentCourse(id, course);
                break;}
			case 6: {int id;
                cout << "Enter Student ID to show courses: ";
                cin >> id;
                cms.ShowStudentCourses(id);
                break;}
			case 7: {cms.SortStudent();
                break;}
			case 8: {cout << "Exiting the system. Goodbye!\n";
                break;}
		
		default:
		cout << "Invalid choice! Please select a number between 1 and 8.\n";
			break;
		}

}

	return 0;
}
