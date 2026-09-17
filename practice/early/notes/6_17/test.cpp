#include <iostream>
#include <list>
#include <string>
using namespace std;

class Worker {
private:
    string name;
    int age;
    double salary;

public:
    Worker(const string& Name, int Age, double Salary) : name(Name), age(Age), salary(Salary) {}

    void SetData(const string& Name, int Age, double Salary) {
        name = Name;
        age = Age;
        salary = Salary;
    }
    void Display() const {
        cout << "Name: " << name << ", Age: " << age << ", Salary: " << salary << endl;
    }
    int GetAge() const {
        return age;
    }
    const string& GetName() const {
        return name;
    }
    double GetSalary() const {
        return salary;
    }
};
int main() {
    list<Worker> list1, list2;
    list1.push_back(Worker("Ë«Ë«", 18, 3000.0));
    list1.push_back(Worker("ÃÀ¶Ó", 18, 2500.0));
    list1.push_back(Worker("ÄÌÓÍ", 18, 3500.0));

    list2.push_back(Worker("ÖÜ¸ç", 20, 2800.0));
    list2.push_back(Worker("²Ó¸ç", 19, 3200.0));
    list2.push_back(Worker("¸»¸ç", 18, 2700.0));
    cout << "List 1:" << endl;
    for (auto it = list1.begin(); it != list1.end(); ++it) {
        it->Display();
    }
    cout << endl;

    cout << "List 2:" << endl;
    for (auto it = list2.begin(); it != list2.end(); ++it) {
        it->Display();
    }
    cout << endl;

    list1.merge(list2, [](const Worker& w1, const Worker& w2) {
        return w1.GetAge() < w2.GetAge();
        });

    cout << "Merged List:" << endl;
    for (auto it = list1.begin(); it != list1.end(); ++it) {
        it->Display();
    }
    cout << endl;

    cout << "List 2 after merge:" << endl;
    for (auto it = list2.begin(); it != list2.end(); ++it) {
        it->Display();
    }

    return 0;
}
