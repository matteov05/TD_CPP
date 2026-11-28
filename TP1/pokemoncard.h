#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include "card.h"
#include <tuple>
#include <vector>

typedef std::vector<std::tuple<int, int, std::string, int>> attack;
class PokemonCard : public Card {
    public:
        PokemonCard();
        PokemonCard(std::string cardName, std::string pokemonType, std::string familyName, 
            int evolutionLevel, int maxHP,
            int cost1, std::string description1, int damage1,
            int cost2, std::string description2, int damage2);
        virtual ~PokemonCard() = default;
        void displayInfo() override;
        void heal();
        void attachEnergy();
        void takeDamage(int damage);
        attack getAttacks();
        int getHP();
        
    private:
        std::string pokemonType;
        std::string familyName;
        int evolutionLevel;
        int maxHP;
        int hp;
        attack attacks;
};

#endif