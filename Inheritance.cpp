#include<bits/stdc++.h>
using namespace std;

// Inheritance allows a new class i.e a derived class
// to inherit the properties of an existing class.
// ex- A Dog is an Animal. Here, Animal -> Base Class
//                               Dog -> Derived Class
class AbstractPokemon {
   virtual void AskForEvolution() = 0;
};
class Pokemon: AbstractPokemon{
protected:
    string Name;
    string Type;
    int HP;
    bool isLegendary;

public:
    void setName(string name){
        Name = name;
    }
    string getName(){
        return Name;
    }

    void setType(string type){
        Type = type;
    }
    string getType(){
        return Type;
    }

    void setHP(int hp){
        if(hp >= 18) HP = hp;
    }
    int getHP(){
        return HP;
    }

    void setLegendary(bool legendary){
        isLegendary = legendary;
    }
    bool getLegendary(){
        return isLegendary;
    }

    Pokemon(string name, string type, int hp, bool Legendary){  
        Name = name;
        Type = type;
        HP = hp;
        isLegendary = Legendary;
    }
    void Introduction(){
        cout<<"Name - "<< Name <<endl;
        cout<<"Type - "<< Type <<endl;
        cout<<"HP - "<< HP <<endl;
        cout<<"Legendary Status - "<< isLegendary <<endl;
    }

    void AskForEvolution(){
        if(HP > 50)
            cout<<Name<<" got evolved\n";
        else
            cout<<Name<< " sorry no evolution for you\n";
    }
};

class WaterPokemon:public Pokemon { // this inheritance is private by defaule
                                    // therefore we used public in line above
                                    // so that we can access the functions of 'Base" class
public:
    string SpecialAttack;
    WaterPokemon(string name, string type, int hp, bool Legendary, string specialattack)
        :Pokemon(name, type, hp, Legendary){
            SpecialAttack = specialattack;
        }
    void useAttack(){
        cout<<getName()<<" used "<< SpecialAttack<<endl;
    }
};

class Healer:public Pokemon {
public:
    string Potion;

    void Heal() {
        cout<<Name<<" Healed using "<< Potion<<endl;
    }
    Healer(string name, string type, int hp, bool Legendary, string potion)
        :Pokemon(name,type,hp,Legendary){
            Potion = potion;
        }
};

int main(){
    WaterPokemon k = WaterPokemon("Squirtle", "Water", 40, false, "Hydropump");
    // k.useAttack();
    // k.AskForEvolution(); // only possible because we madethe class public in line 74
    
    Healer h = Healer("Chansey", "Normal", 250, false, "Healing Eggs");
    h.Heal();
    h.AskForEvolution();
    return 0;
}