// Copyright 2025 JongKyu

#include <iostream>
#include <limits>
#include <string>
#include <random>
#include <Windows.h>
#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"

using namespace std; // NOLINT

static std::random_device rd;
static std::mt19937 gen(rd());
static std::uniform_int_distribution<> dis_monster(0, 4);
static std::uniform_int_distribution<> dis_goal(1, 10);

Monster* CreateRandomMonster() {
    string monsterNames[] = {"슬라임", "고블린", "발록", "오크", "드래곤"};
    int index = dis_monster(gen);

    Monster* monster = new Monster(monsterNames[index]);
    return monster;
}


// 메인 함수
int main() {
    string jobs[] = { "전사", "마법사", "도적", "궁수" };
    int job_choice = 0;
    string nickname;
    // 현재 몬스터 처치 수
    int MonsterKillCount = 0;
    // 목표 몬스터 처치 수 1 ~ 10
    int Goal = dis_goal(gen);

    Player* player = nullptr;

    cout << "* 닉네임을 입력해주세요: ";
    cin >> nickname;

    cout << "<전직 시스템>" << endl;
    cout << nickname << "님, 환영합니다!" << endl;
    cout << "* 원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++) {
        cout << (i + 1) << ". " << jobs[i] << endl;
    }

    cout << "선택: ";

    if (!(cin >> job_choice)) {
        cout << "입력이 잘못되었습니다 게임을 종료합니다.";
        return 0;
    }

    switch (job_choice) {
    case 1:
        player = new Warrior(nickname);
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        cout << "잘못된 입력입니다." << endl;
        return 1;
    }

    Monster* monster = CreateRandomMonster();


    while (MonsterKillCount < Goal) {
        player->printPlayerStatus();
        cout << "몬스터 " << monster->getName() << "이(가) 등장하였습니다!.\n";
        cout << "-------------- 선택지 --------------\n" <<
            " ==== 목표 킬 : " << Goal << " ====\n" <<
            "1. 맞서 싸우기\n" <<
            "2. 도망가기\n";
        int ActionChoice;
        if (!(cin >> ActionChoice)) {
            cout << "입력은 숫자만 가능합니다.\n";
            continue;
        }
        if (ActionChoice == 1) {
            cout << "전투 시작\n";

            Sleep(500);

            player->attack(monster);

            Sleep(500);

            if (monster->getHP() <= 0) {
                MonsterKillCount++;
                cout << "현재 몬스터 처치 수 : " << MonsterKillCount << "\n";

                delete monster;
                monster = nullptr;

                if (MonsterKillCount >= Goal) {
                    cout << "모든 몬스터를 처치하였습니다.\n";
                    cout << "플레이어 " << player->getNickname()
                        << "님의 최종 승리입니다!\n";
                    break;
                }

                Sleep(500);
                monster = CreateRandomMonster();
                continue;
            }

            cout << "몬스터 " << monster->getName() << "의 반격\n";
            monster->attack(player);

            if (player->getHP() <= 0) {
                cout << "* " << player->getNickname()
                    << "이(가) 쓰러졌습니다.\n"
                    << "게임을 종료합니다..\n";
                break;
            }
        } else {
            cout << "성공적으로 도망쳤다!\n";
            break;
        }
    }

    if (player != nullptr)
        delete player;
    if (monster != nullptr)
        delete monster;

    return 0;
}
