#include "TrainerCard.h"
#include <iostream>

TrainerCard::TrainerCard(std::string _cardName, std::string _trainerEffect): Card (_cardName), trainerEffect(_trainerEffect) {}

void TrainerCard::displayInfo() {
    std::cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << std::endl;
}

std::string TrainerCard::getTrainerEffect() {
    return trainerEffect;
}