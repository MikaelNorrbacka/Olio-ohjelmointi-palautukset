#include <iostream>
#include "ClassB.h"
#include "ClassA1.h"
#include "ClassA2.h"


using namespace std;

int main()
{
    int a = 5;
    int &ref = a;
    int *pointerA = &a;


    std::cout << "tulos on = " << a << " osoitin on " << pointerA << " ja muistipaikan arvo on " << *pointerA << endl;

    int &refA = a;

    std::cout <<" refA osoittaa kohti: " << refA << endl;
    std::cout <<" refA muistipaikka on: " << refA << endl;

    int b = 6;
    refA = b;
    pointerA = &b;

    std::cout << " b:n arvo on: " << b << "ja a:n arvo on taas: " << a << endl;
    std::cout << "refA osoitaa: " << &refA << ", refA arvo: " << refA << endl;
    std::cout << "pointerA:n osoite on: " << pointerA << ", pointerA arvo: " << *pointerA << endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getinfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getinfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;

    return 0;

}
