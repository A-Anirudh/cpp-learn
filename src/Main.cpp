#include <iostream>
#include <string>

class Entity{
private:
    std::string m_Name;
public:
    Entity()
        : m_Name("Unknown")
    {
        std::cout << "Created class Entity!" << std::endl;
    }
    Entity(const std::string& name)
        : m_Name(name)
    {
        std::cout << "Created class Entity!" << std::endl;
    }
    ~Entity(){
        std::cout << "Deleted class Entity!" << std::endl;
    }

    const std::string& GetName() const {return m_Name;}

};


int main(){
    Entity e0;
    std::cout << e0.GetName() << std::endl;
    Entity* e;

    {
        Entity* entity = new Entity("Ani");
        e = entity;
    }

    std::cout << e << std::endl;

    std::cout << e->GetName() << std::endl;

    Entity e1("Anirudh");
    std::cout << e1.GetName() << std::endl;

    delete e;
}