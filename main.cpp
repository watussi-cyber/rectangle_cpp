#include <windows.h>

int main()
{
    HDC screen = GetDC(NULL);
    HBRUSH brush = CreateSolidBrush(RGB(0, 0, 255));
    SelectObject(screen, brush);
    int x = 0;
    for (x;;x+=10)
    {
        Rectangle(screen, 50, 50, 500 + x, 500);
        Sleep(30);
    }
}
