// Copyright 2025 JongKyu

#include "Archer.h"
#include "Player.h"
#include "Monster.h"

#include <string>
#include <iostream>

using namespace std;  // NOLINT

// 직업별로 스텟 초기화
Archer::Archer(string nickname) : Player(nickname) {
    setHP(100);
    setMP(50);
    setPower(20);
    setDefence(10);
    setAccuracy(100);
    setSpeed(40);
}

void Archer::attack() {}

void Archer::attack(Monster* monster) {
    int damage = getPower() - monster->getDefence();
    if (damage <= 0) {
        damage = 1;
    }

    int cnt = 3;
    int SplitDamage = damage / cnt;

    if (SplitDamage == 0) {
        SplitDamage = 1;
    }
    for (int i = 0; i < cnt; i++) {
        cout << " * " << monster->getName() << "에게 화살로 "
            << SplitDamage << "의 피해를 입혔다!\n";
    }

    int TmpHP = monster->getHP() - (SplitDamage*cnt);
    monster->setHP(TmpHP);
    int MonsterHP = monster->getHP();

    if (MonsterHP > 0) {
        cout << "몬스터 생존! 남은 HP : " << MonsterHP << "\n";
    } else {
        cout << "몬스터 처치 플레이어 승리!!\n";
    }
}

