#ifndef MODELWINDOW_H
#define MODELWINDOW_H
#include <string>
using namespace std;

const int SCREEN_WIDTH = 1920;
const int SCREEN_HEIGHT = 1080;

class ModelWindow
{
private:
    string title;
    int x;
    int y;
    int width;
    int height;
    string color;
    bool visible;
    bool frame;
public:
    bool Init(string t, int nx, int ny, int w, int h, string c, bool v, bool f);
    void Read();
    void Display() const;
    string toString() const;
    bool moveH(int dx);
    bool moveV(int dy);
    bool resize(int w, int h);
    bool setColor(string c);
    void setVisible(bool v);
    void setFrame(bool f);
    bool isVisible();
    bool hasFrame();
};
#endif
