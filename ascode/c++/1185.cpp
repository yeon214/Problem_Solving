#include <stdio.h>

int main()
{
    int testcase;
    scanf("%d", &testcase);
    for (int i = 0; i < testcase; i++)
    {
        int score;
        scanf("%d", &score);
        if (score == 0) printf("No score.\n");
        else if ((0 < score) && (score < 60)) printf("You have to study hard.\n");
        else if ((60 <= score) && (score < 80)) printf("You did a good job.\n");
        else if ((80 <= score) && (score < 100)) printf("You are excellent.\n");
        else if (score == 100) printf("You are perfect!\n");
    }
    return 0;
}