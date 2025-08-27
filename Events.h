#pragma once
#include "UI.h"

class Events {
public:

    static void Introduction(Trainer& player, Trainer& rival) {
        UI::ShowDialogueBox("Welcome to the Amazing World of Smol Creatures!!");

        UI::ShowDialogueBox("Smol Creatures aren't just friends, we also use\n  them to fight with strangers!");

        std::string playerName = UI::PromptUser("What's your name?", "Name");
        player.SetName(playerName);


        UI::ShowDialogueBox("Welcome, " + playerName + "!");

        UI::ShowDialogueBox("My grandson is the town bully. He's kind of a\n  family disappointment...");
        UI::ShowDialogueBox("I don't think about him much these days...\n  What was his name again?");

        std::string rivalName = UI::PromptUser("The name of your bully...", "Rival name");

        UI::ShowDialogueBox("Yea. F&*% " + rivalName + ".\n  All my homies hate " + rivalName + "!");
        rival.SetName(rivalName);


        UI::ShowDialogueBox("Your Smol Creatures journey is about to begin!!");
    }

    static void WakeUp(std::string playerName) {
        UI::ShowDialogueBox(playerName + " wakes up in their room.");


        std::string input = "";
        int choice = 0;

        do {
            std::vector<std::string> menuOptions = {
                "Go back to sleep",
                "Play video games",
                // TODO: Get Potion from Computer
                "Go back outside, and maybe touch grass"
            };

            choice = UI::GetUserChoiceFromMenu("What would you like to do today?", "Choice", menuOptions);

            switch (choice) {
            case 1:
                UI::ShowDialogueBox(playerName + " decided to go back to sleep.\n  Today just ain't the day!");
                break;
            case 2:
                UI::ShowDialogueBox(playerName + " decides to just play video games all day!");
                break;
            case 3:
                UI::ShowDialogueBox(playerName + " decides to go outside and maybe\n  even touch some grass. How brave.");
                break;
            default:
                UI::ShowDialogueBox("Invalid menu selection, please try again!");
                break;
            }
        } while (choice != 3);
    }

    static void TouchGrass(std::string playerName) {
        UI::ShowDialogueBox(playerName + " wanders around town a bit before stopping\n  in front of a patch tall grass...");

        std::string input = "";
        int choice = 0;

        do {
            std::vector<std::string> menuOptions = {
                "Touch grass",
                "Don't touch grass, you just got new shoes!",
            };

            choice = UI::GetUserChoiceFromMenu("What would you like to do today?", "Choice", menuOptions);

            switch (choice) {
            case 1:
                UI::ShowDialogueBox(playerName + " decides to take the leap, and touch grass.");
                break;
            case 2:
                UI::ShowDialogueBox(playerName + " decides \"Nah man, big not worth.\"");
                break;
            default:
                UI::ShowDialogueBox("Invalid menu selection, please try again!");
                break;
            }
        } while (choice != 1);

        UI::ShowDialogueBox("OAK: WHAT THE F-..... Are you crazy?!");
        UI::ShowDialogueBox("OAK: You could STEP ON A BUG!");
        UI::ShowDialogueBox("Prof Oak looks visibly nauseous at the idea of bugs?");
        UI::ShowDialogueBox("Kind of odd for an entomologist.......");
        UI::ShowDialogueBox("OAK: Gross. Disgusting. We need to talk about this back at my lab...");
    }

    static void SmolCreatureLab(Trainer& _player, Trainer& _rival) {
        UI::ShowDialogueBox(_player.GetName() + " follows Prof OAK into\n  his weird creatures lab.");
        UI::ShowDialogueBox("There are oddly very few creatures there...");
        UI::ShowDialogueBox("OAK: Before wandering into the grass you need\n  a way to protect yourself!");
        UI::ShowDialogueBox("OAK: Take a Smol Creature with you.\n  They won't kill bugs, but they'll really rough'em up.");

        std::string input = "";
        int choice = 0;

        Move scratch("Scratch", Type::NORMAL, 40, 35, 0.4f);
        Move tackle("Tackle", Type::NORMAL, 40, 35, 0.4f);


        SmolCreature fireLizard("Fire Lizard", 5, 52, 43, 50, 39, 39, Type::FIRE, Type::NONE);
        SmolCreature waterBoi("Water Boi", 5, 48, 65, 50, 44, 44, Type::WATER, Type::NONE);
        SmolCreature grassFrog("Grass Frog", 5, 49, 49, 65, 45, 45, Type::POISON, Type::GRASS);


        std::vector<std::string> menuOptions = {
            fireLizard.GetName(),
            waterBoi.GetName(),
            grassFrog.GetName()
        };

        do {
            choice = UI::GetUserChoiceFromMenu("Pick a Smol Creature", "Choice", menuOptions);

            switch (choice) {
            case 1:
                _player.AddCreatureToTeam(fireLizard);
                fireLizard.LearnMove(scratch);

                _rival.AddCreatureToTeam(waterBoi);
                waterBoi.LearnMove(scratch);

                break;
            case 2:
                _player.AddCreatureToTeam(waterBoi);
                waterBoi.LearnMove(scratch);

                _rival.AddCreatureToTeam(grassFrog);
                grassFrog.LearnMove(tackle);

                break;
            case 3:
                _player.AddCreatureToTeam(grassFrog);
                grassFrog.LearnMove(tackle);
                _rival.AddCreatureToTeam(fireLizard);
                fireLizard.LearnMove(scratch);

                break;
            default:
                UI::ShowDialogueBox("Invalid menu selection, please try again!");
                break;
            }
        } while (choice < 1 || choice > menuOptions.size());
    }

    void RivalBattle(Trainer& _player, Trainer& _rival) {

    }
};