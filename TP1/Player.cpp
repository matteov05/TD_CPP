#include "Player.h"
#include "EnergyCard.h"
#include "TrainerCard.h"
#include <iostream>

Player::Player(std::string _playerName): playerName (_playerName){}

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int index) {
    // Vérifie que l'index existe dans le banc
    if (index < 0 || index >= benchCards.size()) {
        return;
    }
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[index]);
    if (pokemon != nullptr) {std::cout << playerName << " is activating a Pokemon Card: "<< pokemon->getCardName() << std::endl;
        actionCards.push_back(pokemon);
        benchCards.erase(benchCards.begin() + index);
    }
}

void Player::attachEnergyCard(int energyIndex, int pokemonIndex) {
    // Vérifie que les deux index existent
    if (energyIndex < 0 || energyIndex >= benchCards.size() ||
        pokemonIndex < 0 || pokemonIndex >= actionCards.size()) {
        return;
    }
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[energyIndex]);
    if (energy != nullptr) {
        PokemonCard* pokemon = actionCards[pokemonIndex];
        std::cout << playerName << " is attaching Energy Card of type "<< energy->getEnergyType() << " to the Pokemon "<< pokemon->getCardName() << std::endl;
        pokemon->attachEnergy();
        // Retire l'énergie du banc après son utilisation
        benchCards.erase(benchCards.begin() + energyIndex);
    }
}

void Player::displayBench() {
    std::cout << "Bench cards for Player " << playerName << ":" << std::endl;
    for (size_t i = 0; i < benchCards.size(); i++) {
        benchCards[i]->displayInfo();
    }
}

void Player::displayAction() {
    std::cout << "Action cards for Player " << playerName << ":" << std::endl;
    for (size_t i = 0; i < actionCards.size(); i++) {
        actionCards[i]->displayInfo();
    }
}

void Player::attack(int pokemonIndex, int attackIndex,Player& opponent, int opponentPokemonIndex) {
    // Vérifie que les index des Pokémon existent
    if (pokemonIndex < 0 || pokemonIndex >= actionCards.size() ||
        opponentPokemonIndex < 0 || opponentPokemonIndex >= opponent.actionCards.size()) {
        return;
    }

    std::cout << "Only 2 attacks exist." << std::endl;

    PokemonCard* attacker = actionCards[pokemonIndex];
    PokemonCard* target = opponent.actionCards[opponentPokemonIndex];

    // Récupère les informations de l'attaque choisie
    int cost = std::get<0>(attacker->getAttacks()[attackIndex]);
    int energy = std::get<1>(attacker->getAttacks()[attackIndex]);
    std::string description = std::get<2>(attacker->getAttacks()[attackIndex]);
    int damage = std::get<3>(attacker->getAttacks()[attackIndex]);

    if (energy < cost) {
    std::cout << "Not enough energy to attack." << std::endl;
    return;
    }
    std::cout << playerName << " attacking " << opponent.playerName << "'s Pokemon " << target->getCardName() << " with the Pokemon " << attacker->getCardName() << " with its attack: " << description << std::endl;

    std::cout << "Reducing " << damage << " from "<< opponent.playerName << "'s Pokemon's HP" << std::endl;
    target->takeDamage(damage);

    if (target->getHP() > 0) {
        std::cout << "Pokemon " << target->getCardName()<< " is still alive" << std::endl;
    } else {
        std::cout << "Pokemon " << target->getCardName()<< " is defeated" << std::endl;
    }
}

void Player::useTrainer(int index) {
    if (index < 0 || index >= benchCards.size()) {
        return;
    }
    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[index]);

    if (trainer != nullptr) {
        std::cout << playerName << " is using the Trainer Card to \"" << trainer->getTrainerEffect() << "\"" << std::endl;

        // Soigne tous les Pokémon actifs
        for (size_t i = 0; i < actionCards.size(); i++) {
            actionCards[i]->heal();
        }
        // Retire la carte Dresseur du banc
        benchCards.erase(benchCards.begin() + index);
    }
}