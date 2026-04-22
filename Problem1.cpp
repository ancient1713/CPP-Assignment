#include <iostream>
#include <cstring>

class Person {
private:
    char name[100];
    int studentID;
    int age;

public:
    // 1. init() - initialize member variables
    void init(const char* inputName, int inputID, int inputAge) {
        strcpy(name, inputName);
        studentID = inputID;
        age = inputAge;
    }

    // 2. printStudentInfo() - print student information
    void printStudentInfo() {
        std::cout << "Name: " << name << ", ID: " << studentID << ", Age: " << age;
    }

    // 3. getID() - return student ID
    int getID() {
        return studentID;
    }

    // 4. getAge() - return age
    int getAge() {
        return age;
    }

    // 5. getName() - return name
    const char* getName() {
        return name;
    }
};

// 6. personSwap - swap all information between two Person objects
void personSwap(Person& p1, Person& p2) {
    Person temp;
    temp.init(p1.getName(), p1.getID(), p1.getAge());
    p1.init(p2.getName(), p2.getID(), p2.getAge());
    p2.init(temp.getName(), temp.getID(), temp.getAge());
}

int main() {
    Person alice, bob;
    
    alice.init("Alice", 2026312345, 20);
    bob.init("Bob", 2019354321, 25);
    
    std::cout << "Before Swap: ";
    alice.printStudentInfo();
    std::cout << " ";
    bob.printStudentInfo();
    std::cout << std::endl;
    
    personSwap(alice, bob);
    
    std::cout << "After Swap: ";
    alice.printStudentInfo();
    std::cout << " ";
    bob.printStudentInfo();
    std::cout << std::endl;
    
    return 0;
}