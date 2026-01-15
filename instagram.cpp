// instagram.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstring>

using namespace std;

//1)

//class Pet {
//protected:
//    char* name;
//    char* info;
//public:
//    Pet(const char* n = "", const char* i = "") {
//        name = new char[strlen(n) + 1];
//        strcpy(name, n);
//
//        info = new char[strlen(i) + 1];
//        strcpy(info, i);
//    }
//    virtual void Show() const {
//        cout << "Name: " << name << ", Info: " << info << endl;
//    }
//    virtual ~Pet() {
//        delete[] name;
//        delete[] info;
//    }
//};
//class Dog : public Pet {
//public:
//    Dog(const char* n) : Pet(n, "Dog") {}
//};
//class Cat : public Pet {
//public:
//    Cat(const char* n) : Pet(n, "Cat") {}
//};
//class Parrot : public Pet {
//public:
//    Parrot(const char* n) : Pet(n, "Parrot") {}
//};

//2)
//class String {
//protected:
//    char* data;
//    int length;
//public:
//    String() {
//        length = 0;
//        data = new char[1] { '\0' };
//    }
//    String(const char* str) {
//        length = strlen(str);
//        data = new char[length + 1];
//        strcpy(data, str);
//    }
//    String(const String& other) {
//        length = other.length;
//        data = new char[length + 1];
//        strcpy(data, other.data);
//    }
//    String& operator=(const String& other) {
//        if (this != &other) {
//            delete[] data;
//            length = other.length;
//            data = new char[length + 1];
//            strcpy(data, other.data);
//        }
//        return *this;
//    }
//    int Length() const {
//        return length;
//    }
//    void Clear() {
//        delete[] data;
//        length = 0;
//        data = new char[1] { '\0' };
//    }
//    String operator+(const String& other) const {
//        char* temp = new char[length + other.length + 1];
//        strcpy(temp, data);
//        strcat(temp, other.data);
//        String result(temp);
//        delete[] temp;
//        return result;
//    }
//    String& operator+=(const String& other) {
//        *this = *this + other;
//        return *this;
//    }
//    bool operator==(const String& other) const {
//        return strcmp(data, other.data) == 0;
//    }
//    bool operator!=(const String& other) const {
//        return !(*this == other);
//    }
//    virtual ~String() {
//        delete[] data;
//    }
//    void Show() const {
//        cout << data << endl;
//    }
//};

//BitString

class BitString : public String {
    bool IsValid(const char* str) {
        for (int i = 0; str[i]; i++)
            if (str[i] != '0' && str[i] != '1')
                return false;
        return true;
    }
public:
    BitString() : String() {}
    BitString(const char* str) {
        if (IsValid(str)) {
            length = strlen(str);
            data = new char[length + 1];
            strcpy(data, str);
        }
        else {
            length = 0;
            data = new char[1] { '\0' };
        }
    }
    BitString(const BitString& other) : String(other) {}
    BitString& operator=(const BitString& other) {
        String::operator=(other);
        return *this;
    }
    void ChangeSign() {
        for (int i = 0; i < length; i++)
            data[i] = (data[i] == '0') ? '1' : '0';
    }
    BitString operator+(const BitString& other) const {
        return BitString((String::operator+(other)).data);
    }
    BitString& operator+=(const BitString& other) {
        *this = *this + other;
        return *this;
    }
};

//main

int main() {
    cout << "=== Pets ===\n";
    Pet* pets[3];
    pets[0] = new Dog("Rex");
    pets[1] = new Cat("Murka");
    pets[2] = new Parrot("Kesha");
    for (int i = 0; i < 3; i++) {
        pets[i]->Show();
        delete pets[i];
    }
    cout << "\n=== String ===\n";
    String s1("Hello");
    String s2(" World");
    String s3 = s1 + s2;
    s3.Show();
    cout << "\n=== BitString ===\n";
    BitString b1("1010");
    BitString b2("1100");
    BitString b3 = b1 + b2;
    b3.Show();
    b3.ChangeSign();
    cout << "After sign change: ";
    b3.Show();
    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
