#pragma once
#include "Move.h"
#include "UI.h"
#include <vector>

class SmolCreature {
	std::string name;
	int level;
	int attack;
	int defense;
	int special;
	int maxHp;
	int currentHp;
	Type type1;
	Type type2;
	std::vector <Move> moves;

public:
	SmolCreature() {
		name = "";
		level = -1;
		attack = -1;
		defense = -1;
		special = -1;
		maxHp = -1;
		currentHp = -1;
		type1 = Type::NONE;
		type2 = Type::NONE;
		moves = std::vector<Move>(4);
	}

	SmolCreature(std::string _name, int _level, int _attack, int _defense, int _special,
		int _maxHp, int _currentHp, Type _type1, Type _type2) {

		name = _name;
		level = _level;
		attack = _attack;
		defense = _defense;
		special = _special;
		maxHp = _maxHp;
		currentHp = _currentHp;
		type1 = _type1;
		type2 = _type2;
		moves = std::vector<Move>(4);
	}


	SmolCreature(std::string _name, int _level, int _attack, int _defense, int _special,
		int _maxHp, int _currentHp, Type _type1, Type _type2, std::vector<Move> _moves) {

		name = _name;
		level = _level;
		attack = _attack;
		defense = _defense;
		special = _special;
		maxHp = _maxHp;
		currentHp = _currentHp;
		type1 = _type1;
		type2 = _type2;
		moves = _moves;
	}

	std::string GetName() {
		return name;
	}

	Type GetType1() {
		return type1;
	}

	int GetLevel() {
		return level;
	}

	int GetAttack() {
		return attack;
	}

	int GetDefense() {
		return defense;
	}

	int GetCurrentHP() {
		return currentHp;
	}

	// Attempt to teach a Creature a new move
	// depending on whether there is an available
	// slot
	bool LearnMove(Move move) {
		// Set the success result
		bool result = false;

		// Iterate through the collection of moves
		for (int i = 0; i < moves.size(); i++) {
			// Make a reference to the move in the current slot
			Move currentSpot = moves[i];

			// If the type of the move in the slot is none
			// then the move in that slot is representing an
			// empty space
			if (currentSpot.GetType() == Type::NONE) {
				// Store the move into that slot
				moves[i] = move;

				// Set result variable
				result = true;

				UI::ShowDialogueBox(name + " learned " + move.GetName() + "!");

				// Stop looking
				break;
			}
		}

		// Return the result
		return result;
	}

	Move GetMoveAtPosition(int _position) {
		return moves[_position];
	}

	void TakeDamage(int _damage) {
		currentHp -= _damage;

		if (currentHp == 0) {
			UI::ShowDialogueBox(name + " has fainted!");
		}
	}
};