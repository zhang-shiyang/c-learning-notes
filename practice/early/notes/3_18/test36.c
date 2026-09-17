//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//
//#define SINGER_NUM 10
//#define JUDGE_NUM 6
//
//// 定义歌手结构体
//typedef struct {
//    int id;
//    float score;
//} Singer;
//
//// 函数声明
//void inputScores(Singer singers[]);
//void calculateFinalScores(Singer singers[]);
//void sortSingers(Singer singers[]);
//void outputSingers(Singer singers[]);
//
//int main() {
//    Singer singers[SINGER_NUM];
//
//    inputScores(singers);
//    calculateFinalScores(singers);
//    sortSingers(singers);
//    outputSingers(singers);
//
//    return 0;
//}
//
//// 输入评委打分
//void inputScores(Singer singers[]) {
//    for (int i = 0; i < SINGER_NUM; i++) {
//        printf("Please input singer's score: ");
//        for (int j = 0; j < JUDGE_NUM; j++) {
//            scanf("%f", &(singers[i].score));
//        }
//    }
//}
//
//// 计算最终得分
//void calculateFinalScores(Singer singers[]) {
//    for (int i = 0; i < SINGER_NUM; i++) {
//        float sum = 0;
//        float maxScore = singers[i].score;
//        float minScore = singers[i].score;
//
//        for (int j = 0; j < JUDGE_NUM; j++) {
//            sum += singers[i].score;
//
//            if (singers[i].score > maxScore) {
//                maxScore = singers[i].score;
//            }
//
//            if (singers[i].score < minScore) {
//                minScore = singers[i].score;
//            }
//        }
//
//        sum = sum - maxScore - minScore;
//        singers[i].score = sum / (JUDGE_NUM - 2);
//    }
//}
//
//// 按最终得分排序
//void sortSingers(Singer singers[]) {
//    for (int i = 0; i < SINGER_NUM - 1; i++) {
//        for (int j = 0; j < SINGER_NUM - i - 1; j++) {
//            if (singers[j].score < singers[j + 1].score) {
//                Singer temp = singers[j];
//                singers[j] = singers[j + 1];
//                singers[j + 1] = temp;
//            }
//        }
//    }
//}
//
//// 输出歌手编号及最终得分
//void outputSingers(Singer singers[]) {
//    printf("Singer's final scores:\n");
//    for (int i = 0; i < SINGER_NUM; i++) {
//        printf("Singer %d: %.2f\n", singers[i].id, singers[i].score);
//    }
//}