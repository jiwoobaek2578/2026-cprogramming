# 2026-cprogramming
C프로그래밍 기말 프로젝트 - 커피 자판기
**이름** : 백지우
**소속** : 대구가톨릭대학교 컴퓨터소프트웨어학부 

## 1.요약
실제 카페 키오스크와 같은 커피 자판기 프로그램을 제작해보았다. 음료는 아메리카노,카페 라떼,바닐라 라떼,카라멜 마끼아또,카페모카 총 5개중에 직접 선택할 수 있고 온도는 핫과 아이스 두개중에 선택할 수 있고  시럽과 설탕을 추가로 넣거나 뺄 수 있다.음료의 사이즈는 라지와 스몰 두개 중에 하나를 선택할 수 있다.모든것이 선택되면 음료가 나오고 선택이 안될시에 다시 되돌아가도록 설계했다.무엇을 주문하시겠습니까와 같이 직접 물어볼 수 있도록 설계했다.메뉴에 없는 커피를 선택할시에 5개중에 하나로 다시 선택하도록 고르기로 다시 돌아가도록 설계했다.
## 2.관련 연구
**문자열 비교 (`string.h`)**: C언어에서는 `==` 연산자로 문자열 내용을 직접 비교할 수 없으므로, `strcmp()` 함수를 사용해 사용자 입력 문자열과 지정된 메뉴/옵션 문자열이 일치하는지(`0` 반환) 판별했습니다.
- **공백 포함 문자열 입력 (`scanf("%[^\n]")`)**: `'카페 라떼'`, `'바닐라 라떼'`와 같이 띄어쓰기가 포함된 메뉴명을 한 번에 입력받기 위해, 공백에서 입력이 끊기는 `%s` 대신 줄바꿈(`\n`) 전까지 입력받는 서식 지정자를 적용했습니다.if-else if-else 문을 사용하였다.while문을 사용하였다.
- ## 3. 프로그램 설계
프로그램은 유지보수와 가독성을 높이기 위해 입력값을 판별하는 4개의 사용자 정의 함수와 전체 주문 흐름을 제어하는 `main` 함수로 구조화했습니다.

- **함수 구성**
  - `int checkCoffee(char a[])`: 5종의 커피 메뉴(아메리카노, 카페 라떼, 바닐라 라떼, 카라멜 마끼아또, 카페 모카)를 판별하여 `0~4`, 그 외 잘못된 입력은 `5`를 반환합니다.
  - `int checkTemperature(char a[])`: 온도 옵션(`핫`, `아이스`)을 판별하여 `0~1`, 잘못된 입력은 `2`를 반환합니다.
  - `int checkOption(char a[])`: 추가 옵션(`시럽`, `설탕`, `0`)을 판별하여 `0~2`, 잘못된 입력은 `3`을 반환합니다.
  - `int checkSize(char a[])`: 컵 크기(`라지`, `스몰`)를 판별하여 `0~1`, 잘못된 입력은 `2`를 반환합니다.
- **실행 흐름**: `메뉴 선택` → `온도 선택` → `추가 옵션 선택` → `컵 크기 선택` → `최종 주문 결과 출력` 순서로 진행되며, 각 단계는 유효한 값이 입력될 때까지 무한 루프를 돕니다.
- ## 4.프로그램 구현
사용자 입력의 유효성을 단계별로 판별하기 위해 메뉴(`checkCoffee`), 온도(`checkTemperature`), 추가 옵션(`checkOption`), 컵 크기(`checkSize`) 검증 함수를 각각 정의하고, `main` 함수에서는 각 단계마다 `while(1)` 무한 루프를 배치해 올바른 값이 입력될 때까지 반복 안내하도록 구현했습니다. 또한 `'카페 라떼'`, `'바닐라 라떼'`와 같이 공백이 포함된 메뉴명을 정상적으로 입력받기 위해 `scanf("%[^\n]", coffee);` 서식 지정자를 활용했습니다.

```c
#include <stdio.h>
#include <string.h>
int checkCoffee(char a[]) {
    if (strcmp(a,"아메리카노") == 0) {
        return 0;
    }
    else if (strcmp(a,"카페 라떼") == 0) {
        return 1;
    }
    else if (strcmp(a,"바닐라 라떼") == 0) {
        return 2;
    }
    else if (strcmp(a,"카라멜 마끼아또") == 0) {
        return 3;
    }
    else if (strcmp(a,"카페 모카") == 0) {
        return 4;
    }
    else {
        return 5;
    }
}

int checkTemperature(char a[]) {
    if (strcmp(a,"핫") == 0) {
        return 0;
    }
    else if (strcmp(a,"아이스") == 0) {
        return 1;
    }
    else {
        return 2;
    }
}

int checkOption(char a[]) {
    if (strcmp(a,"시럽") == 0) {
        return 0;
    }
    else if (strcmp(a,"설탕") == 0) {
        return 1;
    }
    else if (strcmp(a,"0") == 0) {
        return 2;
    }
    else {
        return 3;
    }
}

int checkSize(char a[]) {
    if (strcmp(a,"라지") == 0) {
        return 0;
    }
    else if (strcmp(a,"스몰") == 0) {
        return 1;
    }
    else {
        return 2;
    }
}

int main(void) {
    char coffee[30];
    char temperature[30];
    char option[30];
    char size[30];

    while (1) {
        printf("무엇을 주문하시겠습니까?\n");
        printf("-아메리카노\n-카페 라떼\n-바닐라 라떼\n-카라멜 마끼아또\n-카페 모카\n");
        scanf("%[^\n]",coffee);

        if (checkCoffee(coffee) == 0) {
            printf("아메리카노로 선택되었습니다.\n");
            break;
        }
        else if (checkCoffee(coffee) == 1) {
            printf("카페 라떼로 선택되었습니다.\n");
            break;
        }
        else if (checkCoffee(coffee) == 2) {
            printf("바닐라 라떼로 선택되었습니다.\n");
            break;
        }
        else if (checkCoffee(coffee) == 3) {
            printf("카라멜 마끼아또로 선택되었습니다.\n");
            break;
        }
        else if (checkCoffee(coffee) == 4) {
            printf("카페 모카로 선택되었습니다.\n");
            break;
        }
        else if (checkCoffee(coffee) == 5) {
            printf("잘못된 입력입니다.\n");
            printf("메뉴에 있는 커피로 다시 선택해 주세요.\n");
            printf("\n");
        }

    }

    while (1) {
        printf("핫으로 드시겠습니까? 아이스로 드시겠습니까?\n");
        printf ("'핫' 또는 '아이스'를 입력해 주세요.\n");
        scanf("%s",temperature);

        if (checkTemperature(temperature) == 0) {
            printf("핫으로 선택되었습니다.\n");
            break;
        }
        else if (checkTemperature(temperature) == 1) {
            printf("아이스로 선택되었습니다.\n");
            break;
        }
        else if (checkTemperature(temperature) == 2) {
            printf("잘못된 입력입니다.\n");
            printf("'핫' 또는 '아이스'로 다시 선택해 주세요.\n");
            printf("\n");
        }
    }

    while (1) {
        printf("시럽이나 설탕을 추가하시고 싶으시면 '시럽','설탕'을 입력해 주세요.\n");
        printf("추가하지 않으시려면 '0'을 입력해 주세요.\n");
        scanf("%s",option);

        if (checkOption(option) == 0) {
            printf("시럽이 추가되었습니다.\n");
            break;
        }
        else if (checkOption(option) == 1) {
            printf("설탕이 추가되었습니다.\n");
            break;
        }
        else if (checkOption(option) == 2) {
            printf("아무것도 추가되지 않았습니다.\n");
            break;
        }
        else if (checkOption(option) == 3) {
            printf("잘못된 입력입니다.\n");
            printf("'시럽','설탕','0'으로 다시 선택해 주세요.\n");
            printf("\n");
        }
    }

    while (1) {
        printf("컵 크기를 선택해 주세요.\n");
        printf("'라지' 또는 '스몰'을 입력해 주세요.\n");
        scanf("%s",size);

        if (checkSize(size) == 0) {
            printf("라지로 선택되었습니다.\n");
            break;
        }
        else if (checkSize(size) == 1) {
            printf("스몰로 선택되었습니다.\n");
            break;
        }
        else if (checkSize(size) == 2) {
            printf("잘못된 입력입니다.\n");
            printf("'라지' 또는 '스몰'로 다시 선택해 주세요.\n");
            printf("\n");
        }
    }

    printf("\n");
    if (checkOption(option) == 2) {
        printf("%s %s %s사이즈 하나 나왔습니다.\n",temperature,coffee,size);
    }
    else {
        printf("%s추가한 %s %s %s사이즈 하나 나왔습니다.\n",option,temperature,coffee,size);
    }

    return 0;
}
```

## 5. 프로그램의 동작과 결과
<img width="1902" height="1125" alt="image" src="https://github.com/user-attachments/assets/a25e5b01-aa4d-4f6e-864f-8e39333c6f6d" />
<img width="1902" height="1125" alt="image" src="https://github.com/user-attachments/assets/17883d07-f272-4c04-b694-6a53a6746036" />
<img width="1902" height="1125" alt="image" src="https://github.com/user-attachments/assets/5e140374-cdb3-4c08-b42d-098a42f75159" />



<img width="1902" height="1125" alt="image" src="https://github.com/user-attachments/assets/2938df8f-c700-48cb-9a19-3e5855476ae4" />

## 6. 결과 분석 및 토의
정상 동작 여부: 5가지 커피 메뉴와 온도(핫/아이스), 추가 옵션(시럽/설탕/0), 컵 크기(라지/스몰)를 순차적으로 입력했을 때 각 선택 결과가 안내되고, 마지막에 선택한 모든 옵션이 조합된 최종 주문 완료 문구가 정상적으로 출력됩니다.

문제점 검토:

메뉴 입력 시 scanf("%[^\n]", coffee);를 사용한 뒤 입력 버퍼에 개행 문자(\n)가 남아 있어, 잘못된 메뉴를 입력해 루프가 재실행될 경우 버퍼를 비워주지 않으면 입력을 건너뛰며 무한 루프가 발생할 수 있습니다.
## 7. 결론
이번 프로젝트를 통해 조건문과 반복문으로만 길게 작성하던 방식에서 벗어나, 기능별로 검증 함수를 분리해 구현함으로써 코드의 가독성과 유지보수성을 높이는 구조적 프로그래밍의 장점을 체감할 수 있었습니다. 향후에는 입력 버퍼 처리 문제를 보완하고, 메뉴 및 크기별 가격 계산과 결제·거스름돈 반환 기능까지 추가해 완성도 높은 키오스크 프로그램으로 발전시켜 보고 싶습니다.상품 재고 관리, 매출 확인, 자판기 초기화 기능도 넣은 키오스크 프로그램으로 제작해보고 싶습니다.

## 8. 참고문헌
-[1] 조성호, "Do it! C 언어 프로그래밍 입문", 이지스퍼블리싱, 2025.
-[2] Gemini(Google), C언어 while 반복문 개념, 문자열 비교(strcmp) 및 공백 포함 입력(%[^\n]) 오류 원인 질문, GitHub 업로드 구성 안내, 2026.11.27[cite: 2]
## 별첨. 소스코드
- [main.c](main.c) : 프로그램 시작, 커피 메뉴·온도·추가 옵션·컵 크기 유효성 검증 함수 및 전체 주문 처리 로직
- [CMakeLists.txt](CMakeLists.txt) : C 프로젝트 빌드 환경 설정 파일
