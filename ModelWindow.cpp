#include "ModelWindow.h"
#include <iostream>
using namespace std;

bool ModelWindow::Init(string t, int nx, int ny, int w, int h, string c, bool v, bool f)
{
    if (w > 0 && h > 0 && nx >= 0 && ny >= 0 && nx + w <= SCREEN_WIDTH && ny + h <= SCREEN_HEIGHT)
    {
        title = t;
        x = nx;
        y = ny;
        width = w;
        height = h;
        color = c;
        visible = v;
        frame = f;
        return true;
    }
    cout << "Помилка, некоректні параметри вікна" << endl;
    return false;
}

void ModelWindow::Read()
{
    string t, c;
    int nx, ny, w, h;
    int v, f;
    do
    {
        cout << "Заголовок: ";
        cin >> t;
        cout << "Координата x: ";
        cin >> nx;
        cout << "Координата y: ";
        cin >> ny;
        cout << "Ширина: ";
        cin >> w;
        cout << "Висота: ";
        cin >> h;
        cout << "Колір: ";
        cin >> c;
        cout << "Видиме (1/0): ";
        cin >> v;
        cout << "З рамкою (1/0): ";
        cin >> f;
    } while (!Init(t, nx, ny, w, h, c, v != 0, f != 0));
}

void ModelWindow::Display() const
{
    cout << toString() << endl;
}

string ModelWindow::toString() const
{
    string result = "Заголовок: " + title;
    result += "; x = " + to_string(x);
    result += "; y = " + to_string(y);
    result += "; ширина = " + to_string(width);
    result += "; висота = " + to_string(height);
    result += "; колір = " + color;
    result += "; видиме = " + string(visible ? "так" : "ні");
    result += "; рамка = " + string(frame ? "так" : "ні");
    return result;
}

bool ModelWindow::moveH(int dx)
{
    int nx = x + dx;
    if (nx >= 0 && nx + width <= SCREEN_WIDTH)
    {
        x = nx;
        return true;
    }
    cout << "Помилка, вихід за межу екрана по горизонталі" << endl;
    return false;
}

bool ModelWindow::moveV(int dy)
{
    int ny = y + dy;
    if (ny >= 0 && ny + height <= SCREEN_HEIGHT)
    {
        y = ny;
        return true;
    }
    cout << "Помилка, вихід за межу екрана по вертикалі" << endl;
    return false;
}

bool ModelWindow::resize(int w, int h)
{
    if (w > 0 && h > 0 && x + w <= SCREEN_WIDTH && y + h <= SCREEN_HEIGHT)
    {
        width = w;
        height = h;
        return true;
    }
    cout << "Помилка, некоректний розмір" << endl;
    return false;
}

bool ModelWindow::setColor(string c)
{
    if (!c.empty())
    {
        color = c;
        return true;
    }
    cout << "Помилка, порожній колір" << endl;
    return false;
}

void ModelWindow::setVisible(bool v)
{
    visible = v;
}

void ModelWindow::setFrame(bool f)
{
    frame = f;
}

bool ModelWindow::isVisible()
{
    return visible;
}

bool ModelWindow::hasFrame()
{
    return frame;
}
