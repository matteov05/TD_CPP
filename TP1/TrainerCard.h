#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "card.h"

class TrainerCard : public Card {
    public:
        TrainerCard();
        TrainerCard(std::string cardName, std::string trainerEffect);
        virtual ~TrainerCard() = default;
        void displayInfo() override;
        std::string getTrainerEffect();

    private:
    std::string trainerEffect; 
};

#endif