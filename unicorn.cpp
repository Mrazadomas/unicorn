#include <iostream>
#include <string>
#include <set>
#include <stdexcept> 

using namespace std;

class Unicorn {
private:
    string name;
    static set<string> names;

public:
    Unicorn(const string& n) : name(n) {
        if (names.count(name)) {
            throw runtime_error("Error: A unicorn with the name '" + name + "' already exists!");
        }
        names.insert(name);
        cout << "Unicorn '" << name << "' created." << endl;
    }

    ~Unicorn() {
        names.erase(name);
    }
};

set<string> Unicorn::names;

int main() {
    try {
        Unicorn u1("Dave");
        Unicorn u2("Jarvis");

        try {
            Unicorn u3("Dave");
        } catch (const runtime_error& e) {
            cerr << e.what() << endl;
        }
        u1.~Unicorn();

    } catch (const exception& e) {
        cerr << "An unexpected error occurred: " << e.what() << endl;
    }

    
    try {
        Unicorn u4("Dave");
    } catch (const runtime_error& e) {
            cerr << e.what() << endl;
        }
}
