#pragma once
#include "Globals.h"
#include "Model3D.h"
#include "Shot.h"

class ThePlayer : public Model3D
{
public:
	ThePlayer();
	virtual ~ThePlayer();

	bool NewLife = false;
	bool GameOver = false;
	bool Paused = false;

	int Score { 0 };
	int HighScore { 0 };
	int Lives { 0 };

	std::vector<Shot*> Shots = {};

	bool Initialize();
	bool BeginRun();

	void SetShotModel(Model model);

	void Input();
	void Update(float deltaTime);
	void FixedUpdate(float deltaTime);
	void Draw3D();

	void Hit();
	void Hit(Vector3 location, Vector3 velocity);
	void ScoreUpdate(int addToScore);
	void Reset();
	void Spawn();
	void NewGame();
	void SetHighScore(int highScore);

	int GetScore();

private:
	int NextNewLifeScore = 10000;

	Model ShotModel = { 0 };

	void Gamepad();
	void Keyboard();
};
