#pragma once
#include "SmolCreature.h"
#include "UI.h"
#include <vector>

class Trainer {
	// Members fields
	std::string name;					// Trainer name
	std::vector<SmolCreature> team;		// Team of SmolCreates

public:
	// Default constructors
	// Initializing the default state of Trainer
	Trainer() {
		name = "";								// Empty string
		team = std::vector<SmolCreature>(6);	// Empty vector with 6 spaces
	}

	// Overloaded constructor
	// Initializing a set state of our Trainer
	Trainer(std::string _name, std::vector<SmolCreature> _team) {
		name = _name;
		team = _team;
	}

	// Getters 
	std::string GetName() {
		return name;
	}

	std::vector<SmolCreature> GetTeam() {
		return team;
	}

	SmolCreature GetCreatureAtPosition(int position) {
		return team[position];
	}

	void SetName(std::string _name) {
		if (_name != "") {
			name = _name;
		}
	}

	// Add a creature of the existing team
	bool AddCreatureToTeam(SmolCreature creature) {
		// Initiazing a bool to determine success
		bool result = false;

		// Iterate through the entire team
		// one space at a time
		for (int i = 0; i < team.size(); i++) {
			// Capture a reference of the "creature"
			// current index of the team
			SmolCreature currentSpot = team[i];

			// Check the type of that creature to see if
			// their Type1 is NONE. 
			if (currentSpot.GetType1() == Type::NONE) {
				// If the creature in the position has a type1
				// of type none, that represents an "default"
				// creature, or otherwise a null-reference or
				// open spot
				
				// Slot the given creature into that spot.
				team[i] = creature;

				// Set our success variable true
				result = true;

				UI::ShowDialogueBox(name + " added " + creature.GetName() + " to their team!");

				// Stop looking for open spots
				// to avoid data duplication
				break;
			}
		}

		// Return success result
		return result;
	}

	// Remove Creature from the Team
	bool RemoveCreatureFromTeam(std::string name) {
		// Set success result
		bool result = false;

		// Iterate through the team of SmolCreatures
		for (int i = 0; i < team.size(); i++) {
			// Make reference of current spot
			SmolCreature currentSpot = team[i];

			// If the name of the SmolCreature in the current spot
			// matches the provided name
			if (currentSpot.GetName() == name) {
				// Replace the creature in that position
				// with a creature initialize with the default
				// constructor. Effectively, replacing it
				// with an empty slot to "remove" it.
				team[i] = SmolCreature();
				
				// Set the success result
				result = true;

				// Stop looking
				break;
			}
		}

		// Return success
		return result;
	}

	SmolCreature GetCreatureByName(std::string name) {
		SmolCreature creature = SmolCreature();
		
		for (int i = 0; i < team.size(); i++) {
			if (team[i].GetName() == name) {
				creature = team[i];

				break;
			}
		}

		return creature;
	}

	SmolCreature GetFirstCreatureWithHealth() {
		SmolCreature creature = SmolCreature();

		for (int i = 0; i < team.size(); i++) {
			if (team[i].GetCurrentHP() > 0) {
				creature = team[i];

				UI::ShowDialogueBox(name + " calls " + creature.GetName() + "!");

				break;
			}
		}

		return creature;
	}
};