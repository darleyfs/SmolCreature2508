#pragma once
#include <string>
#include "Type.h"

class Move {
	std::string name;
	Type type;
	int power;
	int pp;
	float accuracy;

public:
	Move() {
		name = "";
		type = Type::NONE;
		power = -1;
		pp = -1;
		accuracy = -1;
	}

	Move(std::string _name, Type _type, int _power, int _pp,
		float _accuracy) {

		name = _name;
		type = _type;
		power = _power;
		pp = _pp;
		accuracy = _accuracy;
	}

	std::string GetName() {
		return name;
	}

	int GetPower() {
		return power;
	}
	
	int GetPp() {
		return pp;
	}

	Type GetType() {
		return type;
	}
};