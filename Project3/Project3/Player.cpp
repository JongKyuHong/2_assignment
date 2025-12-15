// Copyright 2025 JongKyu

#include "Player.h"
#include <iostream>
#include <string>

using namespace std; // NOLINT

Player::Player(string nickname) : nickname(nickname), level(1), HP(100), MP(50),
power(10), defence(5), accuracy(80), speed(10) {
}

// printPlayerStatus 구현
void Player::printPlayerStatus() const {
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}

// getter 함수 구현
string Player::getJobName() const {
    return job_name;
}

string Player::getNickname() const {
    return nickname;
}

int Player::getLevel() const {
    return level;
}

int Player::getHP() const {
    return HP;
}

int Player::getMP() const {
    return MP;
}

int Player::getPower() const {
    return power;
}

int Player::getDefence() const {
    return defence;
}

int Player::getAccuracy() const {
    return accuracy;
}

int Player::getSpeed() const {
    return speed;
}

// setter 함수 구현
void Player::setNickname(string nickname) {
    this->nickname = nickname;
}

void Player::setHP(int HP) {
    this->HP = HP;
}

void Player::setMP(int MP) {
    this->MP = MP;
}

void Player::setPower(int power) {
    this->power = power;
}

void Player::setDefence(int defence) {
    this->defence = defence;
}

void Player::setAccuracy(int accuracy) {
    this->accuracy = accuracy;
}

void Player::setSpeed(int speed) {
    this->speed = speed;
}
