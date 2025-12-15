#include<bits/stdc++.h>
using namespace std;

class AbstractPokemon {
   virtual void AskForEvolution() = 0;
};

class Pokemon:AbstractPokemon {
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
    
    void AskForEvolution(){
        if(HP > 50)
            cout<<Name<<" got evolved\n";
        else
            cout<<Name<< " sorry no evolution for you\n";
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

    p2.setHP(55);
    p1.AskForEvolution();
    p2.AskForEvolution();
    return 0;
}