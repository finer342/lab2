#include <iostream>
#include <vector>
#include <list>
#include <algorithm>
#include <cctype>
using namespace std;

// ----- Клас рядка -----
class MyString {
    string value;
public:
    MyString(string v = "") : value(v) {}
    int length() const { return value.size(); }
    string getValue() const { return value; }

    // Отримання підрядка з цифрами
    string getDigits() const {
        string res;
        for (char c : value)
            if (isdigit(c)) res += c;
        return res;
    }

    // Отримання підрядка з літерами
    string getLetters() const {
        string res;
        for (char c : value)
            if (isalpha(c)) res += c;
        return res;
    }

    // Перегрупування: спочатку букви, потім цифри
    string reorder() const {
        return getLetters() + getDigits();
    }

    void print() const {
        cout << "Рядок: " << value 
             << " | Довжина: " << length() << endl;
    }

    bool operator<(const MyString& other) const {
        return value < other.value;
    }
};

// ----- Вузол бінарного дерева -----
struct Node {
    MyString data;
    Node* left;
    Node* right;
    Node(MyString
