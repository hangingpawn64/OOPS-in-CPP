#include<bits/stdc++.h>
using namespace std;

// Using Encapsulation we hide the properties of the classes
// we use getter and setter methods which are public 
// this helps us set special rules to interact with the data 
// pokemon cannot be the one with hp < 20;

class Pokemon {
private:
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


    void Introduction(){
        cout<<"Name - "<< Name <<endl;
        cout<<"Type - "<< Type <<endl;
        cout<<"HP - "<< HP <<endl;
        cout<<"Legendary Status - "<< isLegendary <<endl;
    }
    Pokemon(string name, string type, int hp, bool Legendary){  // Constructor
        Name = name;
        Type = type;
        HP = hp;
        isLegendary = Legendary;
    }

};
int main(){
    Pokemon p1 = Pokemon("Pikachu", "Electric", 35, false);
    // p1.Name = "Pikachu";
    // p1.Type = "Electric";
    // p1.HP = 35;
    // p1.isLegendary = false;
    // p1.Introduction();

    Pokemon p2 = Pokemon("Bulbasaur", "Grass", 45, false);
    // p2.Name = "Bulbasaur";
    // p2.Type = "Grass";
    // p2.HP = 45;
    // p2.isLegendary = false;

    p1.setHP(15); // since hp < 20 here, this won't throw error but wont set hp to 15.
    p1.Introduction();
    cout<<p1.getName()<<" has "<<p1.getHP()<< " hitpoints\n";
    return 0;
}