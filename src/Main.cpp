#include <iostream>

class Entity{

public:
    float X,Y;

    void Move(float xa, float ya){
        X += xa;
        Y += ya;
    }
};


class Player : public Entity{
public:
    const char* Name;

    Player(){
        Name = "ANIRUDH";
    }

    void PrintName(){
        std::cout << Name << std::endl;
    }

    ~Player(){
        std::cout << "Name variable is destroyed!" << std::endl;
    }
};


int main(){

    std::cout << sizeof(Entity) << std::endl;
    std::cout << sizeof(Player) << std::endl;

    Player p1;
    p1.PrintName();
    p1.X = 100.0f;
    p1.Y = 200.0f;
    p1.Move(20.0f,10.0f);

}