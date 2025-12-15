// Copyright 2025 JongKyu

#include "Player.h"
#include "Monster.h"
#include "Magician.h"
#include <string>
#include <iostream>

using namespace std; // NOLINT

// 직업별로 스텟 초기화
Magician::Magician(string nickname) : Player(nickname) {
    setHP(80);
    setMP(100);
    setPower(30);
    setDefence(5);
    setAccuracy(80);
    setSpeed(10);
}

void Magician::attack() {}

void Magician::attack(Monster* monster) {
    int damage = getPower() - monster->getDefence();
    if (damage <= 0) {
        damage = 1;
    }

    cout << " * " << monster->getName() << "에게 마법으로 "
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
