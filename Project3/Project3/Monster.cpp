// Copyright 2025 JongKyu

#include "Monster.h"
#include "Player.h"
#include <iostream>
#include <string>

using namespace std; // NOLINT

Monster::Monster(string name)
    : name(name), HP(10), power(30), defence(10), speed(10) {
}

void Monster::attack(Player* player) const {
    int damage = power - player->getDefence();
    if (damage <= 0) {
        damage = 1;
    }

    cout << "플레이어에게 " << damage << " 데미지 입혔습니다.\n";

    int playerHP = player->getHP();
    int tmp = playerHP - damage;
    player->setHP(tmp);

    if (tmp > 0) {
        cout << "플레이어 " << player->getNickname()
            << "이(가) 생존했습니다.\n"
            << "플레이어의 남은 HP : " << tmp << "\n";
    }
}

// getter 함수 구현
string Monster::getName() const {
    return name;
}

int Monster::getHP() const {
    return HP;
}

int Monster::getPower() const {
    return power;
}

int Monster::getDefence() const {
    return defence;
}

int Monster::getSpeed() const {
    return speed;
}

// setter 함수 구현
void Monster::setName(string name) {
    this->name = name;
}

void Monster::setHP(int HP) {
    this->HP = HP;
}

void Monster::setPower(int power) {
    this->power = power;
}

void Monster::setDefence(int defence) {
    this->defence = defence;
}

void Monster::setSpeed(int speed) {
    this->speed = speed;
}
