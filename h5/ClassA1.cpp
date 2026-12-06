#include "ClassA1.h"

ClassA1::ClassA1(ClassB value) : objectB(value)
{
}

string ClassA1::getBinfo()
{
    return objectB.getinfo();
}

void ClassA1::setBinfo(string value)
{
    objectB.setInfo(value);
}
