

//Main.c

#include <iostream>

using namespace std;

void setPotion(int count, int* p_HPPotion, int* p_MPPotion) {
    *p_HPPotion += count;
    *p_MPPotion += count;
}

int main() {
    int status[4] = { 0 };

    int hpPotion = 0;
    int mpPotion = 0;
    setPotion(5, &hpPotion, &mpPotion);

    cout << "=== 캐릭터 스탯 초기화를 시작합니다 ===\n";

    while (true) {
        cout << "HP와 MP를 입력하세요 (50 초과 입력) : ";
        cin >> status[0] >> status[1];

        if (status[0] <= 50 || status[1] <= 50) {
            cout << "[안내] HP와 MP 중 하나라도 50 이하일 수 없습니다. 다시 입력해주세요.\n\n";
        }
        else {
            break;
        }
    }

    while (true) {
        cout << "공격력과 방어력을 입력하세요 (0 초과 입력) : ";
        cin >> status[2] >> status[3];

        if (status[2] <= 0 || status[3] <= 0) {
            cout << "[안내] 공격력과 방어력 중 하나라도 0 이하일 수 없습니다. 다시 입력해주세요.\n\n";
        }
        else {
            break;
        }
    }

    int choice;
    while (true) {
        cout << "\n=========================================\n";
        cout << "1.HP UP / 2.MP UP / 3.공격력 UP / 4.방어력 UP / 5.현재 능력치 / 6.Level Up / 0.나가기\n";
        cout << "=========================================\n";
        cout << "번호를 선택하세요: ";
        cin >> choice;

        switch (choice) {
        case 1:
            if (hpPotion > 0) {
                status[0] += 20;
                hpPotion--;
                cout << ">> HP 포션을 사용했습니다! (현재 HP: " << status[0] << " / 남은 포션: " << hpPotion << "개)\n";
            }
            else {
                cout << ">> 주의! HP 포션이 부족하여 사용할 수 없습니다.\n";
            }
            break;

        case 2:
            if (mpPotion > 0) {
                status[1] += 20;
                mpPotion--;
                cout << ">> MP 포션을 사용했습니다! (현재 MP: " << status[1] << " / 남은 포션: " << mpPotion << "개)\n";
            }
            else {
                cout << ">> 주의! MP 포션이 부족하여 사용할 수 없습니다.\n";
            }
            break;

        case 3:
            status[2] *= 2;
            cout << ">> 공격력이 2배가 되었습니다! (현재 공격력: " << status[2] << ")\n";
            break;

        case 4:
            status[3] <<= 1;
            cout << ">> 방어력이 2배가 되었습니다! (현재 방어력: " << status[3] << ")\n";
            break;

        case 5:
            cout << "\n[ 현재 캐릭터 능력치 ]\n";
            cout << " * HP : " << status[0] << " (보유 포션: " << hpPotion << "개)\n";
            cout << " * MP : " << status[1] << " (보유 포션: " << mpPotion << "개)\n";
            cout << " * 공격력 : " << status[2] << "\n";
            cout << " * 방어력 : " << status[3] << "\n";
            break;

        case 6:
            setPotion(1, &hpPotion, &mpPotion);
            cout << ">> 레벨 업! HP/MP 포션이 1개씩 추가로 지급되었습니다.\n";
            break;

        case 0:
            cout << ">> 스탯 관리 시스템을 종료합니다.\n";
            return 0;

        default:
            cout << ">> 잘못된 입력입니다. 0~6 사이의 번호를 입력해주세요.\n";
            break;
        }
    }

    return 0;
}