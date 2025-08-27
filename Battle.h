#pragma once
#include "Trainer.h"
#include "Damage.h"
#include <random>

class Battle {
    Trainer player;
    Trainer trainer;
    SmolCreature playerCreature;
    SmolCreature trainerCreature;
    int turn;

    enum WinCondition {
        NONE,
        WIN,
        LOSE
    };


public:
    void Start() {
        // TODO: Rival approaches
        UI::ShowDialogueBox(trainer.GetName() + " approaches!");

        // TODO: Player takes out their first creature
        playerCreature = player.GetFirstCreatureWithHealth();

        // TODO: Rival takes out their first creature
        trainerCreature = trainer.GetFirstCreatureWithHealth();

        do {
            if (turn == 1) {
                // TODO: If odd, player goes
                // TODO: On player turn, display menu
                // TODO: ATTACK, CREATURE, BAG, RUN
                // TODO: On Attack...
                // TODO: Display a menu of Moves
                // TDOO: When they use that move, get the move at that position, and do damage

                turn = 2;
            }
            else {
                // TODO: On rival turn, use the first move of the current creature, do damage, flip the coin
                // TODO: If even, trainer goes

                UI::ShowDialogueBox(
                    trainerCreature.GetName() + " uses " + trainerCreature.GetMoveAtPosition(0).GetName() + "!"
                );

                playerCreature.TakeDamage(
                    Damage::GetDamage(
                        trainerCreature, 
                        playerCreature, 
                        trainerCreature.GetMoveAtPosition(0)
                    )
                );

                turn = 1;
            }
        } while (CheckWin() == WinCondition::NONE);


        // TODO: Continue so long as either trainer has a creature with more than 0 health
        // TODO: End when a trainer has no creatures with health
    }

private:
    // TODO: Generate a random number between 1 and 2
    void GetStartingTurn() {
        std::random_device device;		// Object for creating random numbers

        std::mt19937 generator(device()); // Creating our seed

        std::uniform_int_distribution<> distribution(1, 2); // Define a range

        turn = distribution(generator);
    }

    // TODO: Refactor to just check for a default response
    WinCondition CheckWin() {
        WinCondition result = WinCondition::NONE;

        for (int i = 0; i < player.GetTeam().size(); i++) {
            if (player.GetCreatureAtPosition(i).GetCurrentHP() > 0) {
                WinCondition::NONE;
                break; 
            }
            else {
                result = WinCondition::LOSE;
            }
        }

        for (int i = 0; i < trainer.GetTeam().size(); i++) {
            if (trainer.GetCreatureAtPosition(i).GetCurrentHP() > 0) {
                WinCondition::NONE;
                break;
            }
            else {
                result = WinCondition::WIN;
            }
        }

        return result;
    }
};