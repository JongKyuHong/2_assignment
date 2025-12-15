// Copyright 2025 JongKyu

#pragma once
#include "Monster.h"
#include <string>

using namespace std; // NOLINT


class Player {
 public:
    explicit Player(string nickname);

    virtual void attack() = 0;
    virtual void attack(Monster* monster) = 0;

    void printPlayerStatus() const;

    // getter 함수
    string getJobName() const;
    string getNickname() const;
    int getLevel() const;
    int getHP() const;
    int getMP() const;
    int getPower() const;
    int getDefence() const;
    int getAccuracy() const;
    int getSpeed() const;

    // setter 함수
    void setNickname(string nickname);
    void setHP(int HP);
    void setMP(int MP);
    void setPower(int power);
    void setDefence(int defence);
    void setAccuracy(int accuracy);
    void setSpeed(int speed);

 protected:
    string job_name;
    string nickname;
    int level;
    int HP;
    int MP;
    int power;
    int defence;
    int accuracy;
    int speed;
};
