#include <iostream>


using namespace std;

class Bicycle {

public: Bicycle() {

    cout << "A new Bicycle created" << endl;

    }


    ~Bicycle() {

    cout << "Bicycle deleted" << endl;
}
};

class Storage {
private:
    Bicycle a;
    Bicycle b;
    Bicycle c;

public: Storage () {
    cout <<"A new bicycle storage created" << endl;
}

    ~Storage() {
    cout << "Bicycle storage deleted" << endl;
}
};

