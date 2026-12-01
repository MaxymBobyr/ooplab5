#include <iostream>
#include "ModelWindow.h"
#include <Windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    ModelWindow w;
    w.Init("Library", 50, 50, 800, 600, "red", true, true);
    cout << "Статична бібліотека:" << endl;
    w.Display();
    w.moveH(200);
    w.resize(700, 500);
    cout << "Після змін:" << endl;
    cout << w.toString() << endl;
}
