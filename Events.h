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
};