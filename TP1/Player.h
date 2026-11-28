#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemoncard.h"
#include <vector>

class Player {
    public:
        Player();
        Player(std::string playerName);
        virtual ~Player() = default;

        void addCardToBench(Card* card);
        void activatePokemonCard(int index);
        void attachEnergyCard(int energyIndex, int pokemonIndex);
        void displayBench();
        void displayAction();
        void attack(int pokemonIndex, int attackIndex,Player& opponent, int opponentPokemonIndex);
        void useTrainer(int index);

    private:
        std::string playerName;
        std::vector <Card*> benchCards;
        std::vector <PokemonCard*> actionCards;
};

#endif