// Copyright 2025 JongKyu

#pragma once
#include "Player.h"
#include "Monster.h"
#include <string>
using namespace std;  // NOLINT

class Thief : public Player {
 public:
    explicit Thief(string nickname);

    void attack() override;
    void attack(Monster* monster) override;
};
