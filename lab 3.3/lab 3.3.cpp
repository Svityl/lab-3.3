// Lab_03_3.cpp 

// < Осідач Світозар > 

// Лабораторна робота № 3.3 

// Розгалуження, задане графіком функції. 

// Варіант 22 



#include  

#include  

int main() {

    double R, x, y;

    std::cout << "Enter R: ";
    std::cin >> R;

    std::cout << "Enter x: ";
    std::cin >> x;

    if (x <= -R) {
        y = 2;
    }
    else if (x > -R && x <= 0) {
        y = sqrt(R * R - x * x);
    }
    else if (x > 0 && x <= 5) {
        y = R - (R + 1) * x / 5;
    }
    else {
        y = -x + 4;
    }

    std::cout << "y = " << y << std::endl;

    return 0;


}