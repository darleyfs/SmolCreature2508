#pragma once
#include "Trainer.h"
#include "Events.h"

class Game {
	Trainer player;
	Trainer rival;

public:
	Game() {
		player = Trainer();
		rival = Trainer();
	}

	Game(Trainer _player, Trainer _rival) {
		player = _player;
		rival = _rival;
	}

	void Start() {
		Events::Introduction(player, rival);
		Events::WakeUp(player.GetName());
		Events::TouchGrass(player.GetName());
		Events::SmolCreatureLab(player, rival);
	}
};