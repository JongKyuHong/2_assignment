// Copyright 2025 JongKyu

#pragma once
#include "Player.h"
#include "Monster.h"
#include <string>
using namespace std; // NOLINT

class Magician : public Player {
 public:
    explicit Magician(string nickname);

    void attack() override;
    void attack(Monster* monster) override;
};
