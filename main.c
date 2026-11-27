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
