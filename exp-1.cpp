#include <bits/stdc++.h>
using namespace std;

class Record{
    
    private:
        string name;
        int year;
        float cgpa;

    public:

        string dept;

        Record(string name, string dept, int year, float cgpa){
            this->name = name;
            this->dept = dept;
            this->year = year;
            this->cgpa = cgpa;
        }

        string NAME(){
            return name;
        }
};

int main(void){
    Record student("Sekiro", "Shinobi-Arts", 1, 9.6);
    cout << "name: " << student.NAME() << "\n" << "Dept: " << student.dept << "\n";

    student.dept = "Corrupted-Arts";

    cout << "new dept: " << student.dept << "\n";
}
