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
int main(){
    double xmin,xmax,step,ymin,ymax;
    message(1);message(2);
    int mb=40,choice;std::cin>>choice;
    message(3);
    std::cin>>xmin>>xmax;
    message(4);
    std::cin>>step;
    message(6);
    std::cin>>ymin>>ymax;
    if(step<=0||xmin>xmax||ymin>ymax){
        message(5);
        return 0;
    }
    for(double x=xmin;x<=xmax;x+=step){
    coord pt;pt.x=x;pt.y=f(choice,x);
    int point=static_cast<int>(pt.y);
    if(point<-40){
        point=-40;
    }
    if(point>40){
        point=40;
    }
    std::cout<<"("<<pt.x<<", "<<pt.y<<") ";
    if(point<0){
        for(int p=0;p<-point;++p){
            std::cout<<"-";
        }
    }else if(point>0){
        for(int p=0;p<point;++p){
        std::cout<<"*";
        }
    }
    std::cout<<"\n";
    }
    return 0;
}