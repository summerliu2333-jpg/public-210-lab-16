//COMSC-210-5068, Lab 16, Yang Liu
#include <iostream>
#include <iomanip>
using namespace std;

class Color {
private:
    int red, green, blue; 
public:
    Color() : red(0), green(0), blue(0) {} 

    Color(int r, int g, int b) : red(r), green(g), blue(b) {}

    Color(int r) : red(r), green(0), blue(0) {}

    void setRed(int r) { red = r; }
    void setGreen(int g) { green = g; }
    void setBlue(int b) { blue = b; }

    int getRed() const { return red; }
    int getGreen() const { return green; }
    int getBlue() const { return blue; }

    void print() const {
        cout << "RGB(" 
            << setw(3) << setfill(' ') << red << ", "
                  << setw(3) << setfill(' ') << green << ", "
                  << setw(3) << setfill(' ') << blue << ")" 
                  << endl;
    }
};

int main() {
    Color black;
    black.print();

    Color pureRed(255);
    pureRed.print();

    Color pureBlue(0, 0, 255);
    pureBlue.print();

    Color orange(255, 165, 0); 
    orange.print();

    Color gray(128, 128, 128);
    gray.print();

    return 0;
}