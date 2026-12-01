#include <iostream>
#include <string>
using namespace std;

class HospitalHashTable
{
private:
    static const int SIZE = 10;
    int patientID[SIZE];
    string patientName[SIZE];
    string disease[SIZE];

public:
    // Constructor to initialize Hash Table
    HospitalHashTable()
    {
        for (int i = 0; i < SIZE; i++)
        {
            patientID[i] = -1;
            patientName[i] = "";
            disease[i] = "";
        }
    }

    // Hash Function
    int hashFunction(int id)
    {
        return id % SIZE;
    }

    // Insert Patient Record using Linear Probing
    void insert(int id, string name, string dis)
    {
        int index = hashFunction(id);

        for (int i = 0; i < SIZE; i++)
        {
            int newIndex = (index + i) % SIZE;

            if (patientID[newIndex] == -1)
            {
                patientID[newIndex] = id;
                patientName[newIndex] = name;
                disease[newIndex] = dis;
                cout << "Patient " << name << " inserted at Index " << newIndex << endl;
                return;
            }
            else
            {
                cout << "Collision at Index " << newIndex << " for Patient ID " << id << endl;
            }
        }
        cout << "Hash Table is Full!" << endl;
    }

    // Display Hash Table
    void display()
    {
        cout << "\n========== HOSPITAL PATIENT RECORDS ==========" << endl;
        cout << "Index\tPatient ID\tName\t\tDisease" << endl;
        for (int i = 0; i < SIZE; i++)
        {
            cout << i << "\t";
            if (patientID[i] == -1)
            {
                cout << "Empty" << endl;
            }
            else
            {
                cout << patientID[i] << "\t\t"
                     << patientName[i] << "\t\t"
                     << disease[i] << endl;
            }
        }
    }
};

int main()
{
    HospitalHashTable hospital;

    // Insert 6 Patient Records
    hospital.insert(201, "Ahmed", "Fever");
    hospital.insert(211, "Sara", "Flu");
    hospital.insert(221, "Ali", "Diabetes");
    hospital.insert(205, "Hassan", "Allergy");
    hospital.insert(215, "Ayesha", "Asthma");
    hospital.insert(208, "Bilal", "Fever");

    // Display Final Hash Table
    hospital.display();

    return 0;
}