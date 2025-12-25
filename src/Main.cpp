#include <iostream>

struct Entity{
    int x,y;


    Entity(){
        std::cout << "Constructed Entity" << std::endl;
    }

    ~Entity(){
        std::cout << "Object with values " << x << "and" << y << " has been deleted!" << std::endl;
    }


    void Print(){
        std::cout << x << "," << y << std::endl;
    }
};

int main(){
    Entity e;
    e.Print();
    
} 