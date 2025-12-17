#include<bits/stdc++.h>
using namespace std;

// The most common use of polymorphism is when a parent class
// is used to refer to a child class object

class Pokemon{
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
    virtual void Work(){
        cout<<Name<<" is eating fruits and training\n";
    };
};

class WaterPokemon:public Pokemon { 
public:
    string SpecialAttack;
    WaterPokemon(string name, string type, int hp, bool Legendary, string specialattack)
        :Pokemon(name, type, hp, Legendary){
            SpecialAttack = specialattack;
        }

    void Work(){
        cout<<Name<<" is playing in the lake\n";
    };
};

class Healer:public Pokemon {
public:
    string Potion;
    Healer(string name, string type, int hp, bool Legendary, string potion)
        :Pokemon(name,type,hp,Legendary){
            Potion = potion;
        }
    void Work(){
        cout<<Name<<" is treating pokemons at the hospital\n";
    };
};

int main(){

    WaterPokemon w = WaterPokemon("Squirtle", "Water", 40, false, "Hydropump");
    Healer h = Healer("Chansey", "Normal", 250, false, "Healing Eggs");


    Pokemon *p1= &w;
    Pokemon *p2 = &h;   // now pointer p which is of base class,
                       // is holding the reference to an object of derived class
    // RULE: A pointer of base class can hold reference to derived class object
    // why? because the derived class deep down is a base class (Healer pokemon is a pokemon)
    
    p1->Work(); // when you use pointers, instead of " ." symbol we you " -> "
    p2->Work();
    // w.Work();
    // h.Work();

    return 0;
}