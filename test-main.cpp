/*
made for testing what an ai gives me before blindly copying it into main(), just don't do much with this
*/
#include<iostream>
#include<cmath>
struct coord{
    double x,y;
};
double f(int choice,double x){
    if(choice==1){
        return x*x;
    }else if(choice==2){
        return x*x*x;
    }else if(choice==3){
        return std::sin(x);
    }
    return x*x;
}
void message(int a){
    if(a==1){
        std::cout<<"Graphic calculator\n";
    }else if(a==2){
        std::cout<<"Enter function type.\nFunction choices:\n1. x squared\n2. x cubed\n3. sine of x\n";
    }else if(a==3){
        std::cout<<"Enter function's domain/x range from smallest to biggest (eg. 3,4: x=[3,4])\n";
    }else if(a==4){
        std::cout<<"Enter function stepping, that is the increment of x, must be positive.\n";
    }else if(a==5){
        std::cout<<"Invalid input, restart the program.\n";
    }else if(a==6){
        std::cout<<"Enter the functions co-domain/y range from smallest to biggest (eg. 5,2 (with pervious domain): f(x): [3,4]->[5,2])\n";
    }
}
int main() {
    double xmin, xmax, step, ymin, ymax;
    message(1);
    message(2);
    int choice;
    std::cin >> choice;
    message(3);
    std::cin >> xmin >> xmax;
    message(4);
    std::cin >> step;
    message(6);
    std::cin >> ymin >> ymax;

    if ((step <= 0 || xmin > xmax) || ymin > ymax) {
        message(5);
        return 0;
    }

    int mb = 40; // max bar length in characters

    for (double x = xmin; x <= xmax; x += step) {
        coord pt;
        pt.x = x;
        pt.y = f(choice, x);

        double clamped_y = pt.y;
        if (clamped_y < ymin) {
            clamped_y = ymin;
        }
        if (clamped_y > ymax) {
            clamped_y = ymax;
        }

        int bar_len = 0;
        if (clamped_y > 0.0 && ymax > 0.0) {
            bar_len = static_cast<int>((clamped_y / ymax) * mb);
        } else if (clamped_y < 0.0 && ymin < 0.0) {
            bar_len = static_cast<int>((clamped_y / ymin) * mb);
        }

        std::cout << "(" << pt.x << ", " << pt.y << ") ";
        if (clamped_y < 0.0) {
            for (int p = 0; p < bar_len; ++p) {
                std::cout << "-";
            }
        } else if (clamped_y > 0.0) {
            for (int p = 0; p < bar_len; ++p) {
                std::cout << "*";
            }
        }
        std::cout << "\n";
    }

    return 0;
}