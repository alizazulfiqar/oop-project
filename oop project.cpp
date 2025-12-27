#include <iostream>
#include <string>
#include <list>
using namespace std;

struct Course {
    string courseID;
    string courseName;

    Course(string id, string name) : courseID(id), courseName(name) {}
};

class Student {
public:
    string Name;
    string StudentID;
    list<Course> RegisteredCourses;

    Student(string name, string id) {
        Name = name;
        StudentID = id;
    }

    void GetInfo() {
        cout << "Student Name: " << Name << endl;
        cout << "Student ID: " << StudentID << endl;
        cout << "Total Courses Registered: " << RegisteredCourses.size() << endl;
        cout << "Registered Courses:" << endl;
        int counter = 1;
        for (const Course& course : RegisteredCourses) {
            cout << counter << ". " << course.courseID << " - " << course.courseName << endl;
            counter++;
        }
        cout << endl;
    }

    void RegisterCourse(string courseID, string courseName) {
        RegisteredCourses.push_back(Course(courseID, courseName));
    }

    bool DropCourseByID(string courseID) {
        for (auto it = RegisteredCourses.begin(); it != RegisteredCourses.end(); ++it) {
            if (it->courseID == courseID) {
                RegisteredCourses.erase(it);
                return true;
            }
        }
        cout << "Course with ID \"" << courseID << "\" not found for " << Name << "." << endl;
        return false;
    }

    bool DropCourseByName(string courseName) {
        for (auto it = RegisteredCourses.begin(); it != RegisteredCourses.end(); ++it) {
            if (it->courseName == courseName) {
                RegisteredCourses.erase(it);
                return true;
            }
        }
        cout << "Course \"" << courseName << "\" not found for " << Name << "." << endl;
        return false;
    }

   void DropCourseByPosition(int position) {
    if (position < 1 || position > RegisteredCourses.size()) {
        cout << "Invalid position! Student ke paas sirf " 
             << RegisteredCourses.size() << " courses hain." << endl;
        return;
}
    auto it = RegisteredCourses.begin();
    for (int i = 1; i < position; ++i) {
        ++it;  
    }


    Course dropped = *it;  
    cout << "Dropped course at position " << position << ": "
         << dropped.courseID << " - " << dropped.courseName << endl;

    RegisteredCourses.erase(it);  
}
};

int main() {
    Student student1("Noor", "STU9987");

    student1.RegisterCourse("CS101", "OOP");
    student1.RegisterCourse("CS307", "AI");
    student1.RegisterCourse("EE200", "DLD");
    student1.RegisterCourse("NS201", "PAK STUDY");

    cout << "=== After registering courses ===" << endl;
    student1.GetInfo();

    Student student2("Aliza", "STU9999");
    student2.RegisterCourse("SE301", "SE");
    student2.RegisterCourse("ENG112", "ENGLISH II");

    cout << "=== Student 2 initial ===" << endl;
    student2.GetInfo();

    cout << "Dropping specific courses by ID..." << endl;
	 student1.DropCourseByPosition(3);  
     student1.DropCourseByPosition(2);  
     student1.DropCourseByPosition(1);        

    cout << "=== Final state of student1 ===" << endl;
    student1.GetInfo();

    cout << "=== Final state of student2 ===" << endl;
    student2.GetInfo();

    return 0;
}
