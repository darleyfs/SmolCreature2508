#pragma once
#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <vector>


class UI {
public:

    // Clears the console using the Windows system clear screen method.
    static void ClearScreen() {
        system("CLS");
    }

    static void PressEnterToContinue() {
        std::cout << "\n  Press enter to continue...";
        std::cin.get();
    }

    static std::string PadString(std::string message, int padding = 2) {
        std::string result = "";

        for (int i = 0; i < padding; i++) {
            result += " ";
        }

        result += message;

        return result;
    }

    static void TypeWriterEffect(std::string message) {
        for (char letter : message) {
            std::cout << letter; // Show one character at a time

            std::this_thread::sleep_for(std::chrono::milliseconds(20));
        }
    }


    /// <summary>
    /// Display a provided string message in a formatted message box component.
    /// </summary>
    /// <param name="message">String message to display.</param>
    static void ShowDialogueBox(std::string message) {
        std::string divider = "====================================================\n";

        // Clear screen
        ClearScreen();

        // Pad text
        std::string paddedMessage = PadString(message);

        // Display box start
        std::cout << divider << std::endl;

        // Show message using typewriter effect
        TypeWriterEffect(paddedMessage);

        // Pad bottom
        std::cout << "\n" << std::endl;

        // Display box end
        std::cout << divider << std::endl;

        PressEnterToContinue();
    }

    static std::string PromptUser(std::string primeText, std::string promptText) {
        // Intiialize a placeholder result variable
        std::string result = "";

        do {
            // Clear the screen
            ClearScreen();

            // Display instructions and the prompt label
            std::cout << PadString(primeText) << std::endl;
            std::cout << PadString(promptText) << ": ";

            // Pause the console and wait for user input..
            getline(std::cin, result);

            // If the user input is empty
            if (result == "") {
                // Display error message
                std::cout << "\n" + PadString(promptText + " cannot be empty!") << std::endl;
                PressEnterToContinue();
            }

            // So long as the input is empty, continue to loop
        } while (result == "");

        // Return the result
        return result;
    }

    static int GetUserChoiceFromMenu(std::string primeText, std::string promptText,
        std::vector<std::string> menuOptions) {
        int choice = 0;
        std::string input = "";

        system("cls");

        std::cout << UI::PadString(primeText + "\n") << std::endl;
  

        for (int i = 0; i < menuOptions.size(); i++) {
            std::string menuItemNumber = "[" + std::to_string(i + 1) + "] ";

            std::cout << UI::PadString(menuItemNumber + menuOptions[i]) << std::endl;
        }

        std::cout << "\n" + UI::PadString(promptText + ": ");

        getline(std::cin, input);
        choice = std::stoi(input);


        return choice;
    }
};