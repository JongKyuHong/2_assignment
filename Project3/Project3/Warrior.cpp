// Copyright 2025 JongKyu

#include "Player.h"
#include "Warrior.h"
#include "Monster.h"
#include <string>
#include <iostream>

using namespace std; // NOLINT

// 직업별로 스텟 초기화
Warrior::Warrior(string nickname) : Player(nickname) {
    setHP(200);
    setMP(30);
    setPower(15);
    setDefence(40);
    setAccuracy(40);
    setSpeed(5);
}

void Warrior::attack() {}

void Warrior::attack(Monster* monster) {
    int damage = getPower() - monster->getDefence();
    if (damage <= 0) {
        damage = 1;
    }

    cout << " * " << monster-> getName() << "에게 검으로 "
        << damage << "의 피해를 입혔다!\n";

    int TmpHP = monster->getHP() - damage;
    monster->setHP(TmpHP);
    int MonsterHP = monster->getHP();

    if (MonsterHP > 0) {
        cout << "몬스터 생존! 남은 HP : " << MonsterHP << "\n";
    } else {
        cout << "몬스터 처치 플레이어 승리!!\n";
    }
}


