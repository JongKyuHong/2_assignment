// Copyright 2025 JongKyu

#pragma once
#include "Player.h"
#include "Monster.h"
#include <string>
using namespace std; // NOLINT


class Warrior : public Player {
 public:
    explicit Warrior(string nickname);

    void attack() override;
    void attack(Monster* monster) override;
};
