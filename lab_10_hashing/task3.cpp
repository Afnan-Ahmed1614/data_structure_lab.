#include <iostream>
#include <string>
using namespace std;

class CourseHashTable
{
private:
    static const int SIZE = 10;
    int regID[SIZE];
    string studentName[SIZE];
    string courseCode[SIZE];

public:
    // Constructor to initialize Hash Table
    CourseHashTable()
    {
        for (int i = 0; i < SIZE; i++)
        {
            regID[i] = -1;
            studentName[i] = "";
            courseCode[i] = "";
        }
    }

    // Hash Function
    int hashFunction(int id)
    {
        return id % SIZE;
    }

    // Insert Course Registration Record using Linear Probing
    void insert(int id, string name, string code)
    {
        int index = hashFunction(id);

        for (int i = 0; i < SIZE; i++)
        {
            int newIndex = (index + i) % SIZE;

            if (regID[newIndex] == -1)
            {
                regID[newIndex] = id;
                studentName[newIndex] = name;
                courseCode[newIndex] = code;
                cout << "Registration for " << name << " inserted at Index " << newIndex << endl;
                return;
            }
            else
            {
                cout << "Collision at Index " << newIndex << " for Reg ID " << id << endl;
            }
        }
        cout << "Hash Table is Full!" << endl;
    }

    // Display Hash Table
    void display()
    {
        cout << "\n========== COURSE REGISTRATION RECORDS ==========" << endl;
        cout << "Index\tReg ID\t\tStudent Name\tCourse Code" << endl;
        for (int i = 0; i < SIZE; i++)
        {
            cout << i << "\t";
            if (regID[i] == -1)
            {
                cout << "Empty" << endl;
            }
            else
            {
                cout << regID[i] << "\t\t"
                     << studentName[i] << "\t\t"
                     << courseCode[i] << endl;
            }
        }
    }
};

int main()
{
    CourseHashTable courseReg;

    // Insert 7 Registration Records
    courseReg.insert(401, "Usman", "CS101");
    courseReg.insert(411, "Fatima", "AI201");
    courseReg.insert(421, "Hamza", "SE301");
    courseReg.insert(406, "Zain", "CS102");
    courseReg.insert(416, "Maryam", "AI202");
    courseReg.insert(426, "Hassan", "SE302");
    courseReg.insert(408, "Ayesha", "CS103");

    // Display Final Hash Table
    courseReg.display();

    return 0;
}