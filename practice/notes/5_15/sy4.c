//#define _CRT_SECURE_NO_WARNINGS 1
//#include<ctype.h>
//#include<malloc.h> /* malloc()等 */
//#include<stdio.h> 
//#include<stdlib.h>
//#include<process.h> /* exit() */
//#define TRUE 1
//#define FALSE 0
//#define OK 1
//#define ERROR 0
//#define OVERFLOW -2
//typedef int Status; /* Status是函数的类型,其值是函数结果状态代码，如OK等 */
//typedef int Boolean; /* Boolean是布尔类型,其值是TRUE或FALSE */
//typedef int QElemType;
//
///*单链队列－－队列的链式存储结构 */
//typedef struct QNode
//{
//    QElemType data;
//    struct QNode* next;
//}QNode, * QueuePtr;
//typedef struct
//{
//    QueuePtr front, rear; /* 队头、队尾指针 */
//}LinkQueue;
//
///* 链队列的基本操作(9个) */
//void InitQueue(LinkQueue* Q)
//{ /* 构造一个空队列Q */
//    (*Q).front = (*Q).rear = (QueuePtr)malloc(sizeof(QNode));
//    if (!(*Q).front)
//        exit(OVERFLOW);
//    (*Q).front->next = NULL;
//}
//
//void DestroyQueue(LinkQueue* Q)
//{ /* 销毁队列Q(无论空否均可) */
//    while ((*Q).front)
//    {
//        (*Q).rear = (*Q).front->next;
//        free((*Q).front);
//        (*Q).front = (*Q).rear;
//    }
//}
//
//void ClearQueue(LinkQueue* Q)
//{ /* 将Q清为空队列 */
//    QueuePtr p, q;
//    (*Q).rear = (*Q).front;
//    p = (*Q).front->next;
//    (*Q).front->next = NULL;
//    while (p)
//    {
//        q = p;
//        p = p->next;
//        free(q);
//    }
//}
//
//Status QueueEmpty(LinkQueue Q)
//{ /* 若Q为空队列，则返回TRUE，否则返回FALSE */
//    if (Q.front->next == NULL)
//        return TRUE;
//    else
//        return FALSE;
//}
//
//int QueueLength(LinkQueue Q)
//{ /* 求队列的长度 */
//    int i = 0;
//    QueuePtr p;
//    p = Q.front;
//    while (Q.rear != p)
//    {
//        i++;
//        p = p->next;
//    }
//    return i;
//}
//
//Status GetHead_Q(LinkQueue Q, QElemType* e) /* 避免与bo2-6.c重名 */
//{ /* 若队列不空，则用e返回Q的队头元素，并返回OK，否则返回ERROR */
//    QueuePtr p;
//    if (Q.front == Q.rear)
//        return ERROR;
//    p = Q.front->next;
//    *e = p->data;
//    return OK;
//}
//
///* 补充EnQueue函数 */
//void EnQueue(LinkQueue* Q, QElemType e)
//{ /* 插入元素e为Q的新的队尾元素 */
//    QueuePtr p = (QueuePtr)malloc(sizeof(QNode));
//    if (!p) exit(OVERFLOW); // 存储分配失败
//    p->data = e;
//    p->next = NULL;
//    (*Q).rear->next = p; // 将新节点插入到队尾
//    (*Q).rear = p; // 修改队尾指针
//}
//
///* 补充DeQueue函数 */
//Status DeQueue(LinkQueue* Q, QElemType* e)
//{ /* 若队列不空，删除Q的队头元素，用e返回其值，并返回OK，否则返回ERROR */
//    QueuePtr p;
//    if ((*Q).front == (*Q).rear) return ERROR; // 队列为空
//    p = (*Q).front->next; // p指向队头元素
//    *e = p->data; // 返回队头元素的值
//    (*Q).front->next = p->next; // 修改头节点的指针
//    if ((*Q).rear == p) (*Q).rear = (*Q).front; // 如果删除的是最后一个元素
//    free(p); // 释放被删除节点的内存
//    return OK;
//}
//
//void QueueTraverse(LinkQueue Q, void(*vi)(QElemType))
//{ /* 从队头到队尾依次对队列Q中每个元素调用函数vi() */
//    QueuePtr p;
//    p = Q.front->next;
//    while (p)
//    {
//        vi(p->data);
//        p = p->next;
//    }
//    printf("\n");
//}
//
//void print(QElemType i)
//{
//    printf("%d ", i);
//}
//
//// 定义客户结构体
//typedef struct {
//    int arrivalTime;  // 到达时间
//    int processingTime;  // 办理业务时间
//    int startTime;  // 开始办理时间
//    int waitingTime;  // 等待时间
//} Customer;
//
//// 银行排队模拟函数
//void bankSimulation() {
//    LinkQueue queue;
//    InitQueue(&queue);
//
//    // 假设数据文件名为customers.txt
//    FILE* fp = fopen("customers.txt", "r");
//    if (!fp) {
//        printf("无法打开数据文件！\n");
//        return;
//    }
//
//    // 读取客户数据
//    Customer customers[100];  // 假设最多100个客户
//    int customerCount = 0;
//
//    while (customerCount < 100 && fscanf(fp, "%d %d",
//        &customers[customerCount].arrivalTime,
//        &customers[customerCount].processingTime) == 2) {
//        customerCount++;
//    }
//    fclose(fp);
//
//    // 模拟参数
//    int currentTime = 0;  // 当前时间
//    int nextCustomerIndex = 0;  // 下一个到达的客户索引
//    int totalWaitingTime = 0;  // 总等待时间
//    int totalIdleTime = 0;  // 总空闲时间
//    int lastFinishTime = 0;  // 上一个客户完成时间
//
//    // 模拟过程
//    while (nextCustomerIndex < customerCount || !QueueEmpty(queue)) {
//        // 如果队列不为空，处理队首客户
//        if (!QueueEmpty(queue)) {
//            int customerIndex;
//            DeQueue(&queue, &customerIndex);
//
//            // 设置开始时间和等待时间
//            customers[customerIndex].startTime = currentTime;
//            customers[customerIndex].waitingTime = currentTime - customers[customerIndex].arrivalTime;
//            totalWaitingTime += customers[customerIndex].waitingTime;
//
//            // 更新当前时间为客户完成时间
//            currentTime += customers[customerIndex].processingTime;
//            lastFinishTime = currentTime;
//
//            printf("客户%d: 到达时间=%d, 开始时间=%d, 等待时间=%d, 办理时间=%d\n",
//                customerIndex + 1, customers[customerIndex].arrivalTime,
//                customers[customerIndex].startTime,
//                customers[customerIndex].waitingTime,
//                customers[customerIndex].processingTime);
//        }
//        // 如果队列为空，更新空闲时间
//        else {
//            // 下一个客户到达前的空闲时间
//            if (nextCustomerIndex < customerCount) {
//                int nextArrivalTime = customers[nextCustomerIndex].arrivalTime;
//                if (currentTime < nextArrivalTime) {
//                    totalIdleTime += nextArrivalTime - currentTime;
//                    currentTime = nextArrivalTime;
//                }
//            }
//        }
//
//        // 将到达时间小于等于当前时间的客户加入队列
//        while (nextCustomerIndex < customerCount &&
//            customers[nextCustomerIndex].arrivalTime <= currentTime) {
//            EnQueue(&queue, nextCustomerIndex);
//            nextCustomerIndex++;
//        }
//    }
//
//    // 计算并输出统计结果
//    double averageWaitingTime = (double)totalWaitingTime / customerCount;
//    printf("\n统计结果:\n");
//    printf("总客户数: %d\n", customerCount);
//    printf("总空闲时间: %d\n", totalIdleTime);
//    printf("客户平均等待时间: %.2f\n", averageWaitingTime);
//
//    DestroyQueue(&queue);
//}
//
////int main()
////{
////    // 原队列测试代码
////    int i;
////    QElemType d;
////    LinkQueue q;
////    InitQueue(&q);
////    printf("成功地构造了一个空队列!\n");
////    printf("是否空队列？%d(1:空 0:否)  ", QueueEmpty(q));
////    printf("队列的长度为%d\n", QueueLength(q));
////    EnQueue(&q, -5);
////    EnQueue(&q, 5);
////    EnQueue(&q, 10);
////    printf("插入3个元素(-5,5,10)后,队列的长度为%d\n", QueueLength(q));
////    printf("是否空队列？%d(1:空 0:否)  ", QueueEmpty(q));
////    printf("队列的元素依次为：");
////    QueueTraverse(q, print);
////    i = GetHead_Q(q, &d);
////    if (i == OK)
////        printf("队头元素是：%d\n", d);
////    DeQueue(&q, &d);
////    printf("删除了队头元素%d\n", d);
////    i = GetHead_Q(q, &d);
////    if (i == OK)
////        printf("新的队头元素是：%d\n", d);
////    ClearQueue(&q);
////    printf("清空队列后,q.front=%p q.rear=%p q.front->next=%p\n", q.front, q.rear, q.front->next);
////    DestroyQueue(&q);
////    printf("销毁队列后,q.front=%p q.rear=%p\n", q.front, q.rear);
////
////    // 银行排队模拟测试
////    printf("\n==== 银行排队模拟 ====\n");
////    bankSimulation();
////
////    return 0;
////}
//
////int main() {
////    LinkQueue q;
////    QElemType testData[] = { 10, 20, 30, 40, 50 };
////    int dataCount = sizeof(testData) / sizeof(testData[0]);
////
////    // 测试1：空队列插入单个元素
////    InitQueue(&q);
////    printf("==== 测试1：空队列插入单个元素 ====\n");
////    EnQueue(&q, testData[0]);
////    printf("插入元素：%d\n", testData[0]);
////    printf("队列长度：%d\n", QueueLength(q));
////    printf("队尾元素值：%d\n", q.rear->data);
////    DestroyQueue(&q);
////
////    // 测试2：连续插入多个元素
////    InitQueue(&q);
////    printf("\n==== 测试2：连续插入多个元素 ====\n");
////    for (int i = 0; i < dataCount; i++) {
////        EnQueue(&q, testData[i]);
////        printf("插入元素：%d，当前队列长度：%d\n", testData[i], QueueLength(q));
////    }
////    printf("最终队列长度：%d\n", QueueLength(q));
////    printf("队尾元素值：%d\n", q.rear->data);
////    DestroyQueue(&q);
////
////    // 测试3：插入后验证队列顺序（通过遍历模拟）
////    InitQueue(&q);
////    printf("\n==== 测试3：验证队列元素顺序 ====\n");
////    for (int i = 0; i < dataCount; i++) {
////        EnQueue(&q, i + 1); // 插入1,2,3,4,5
////    }
////
////    // 模拟遍历（仅打印指针走向，非实际遍历函数）
////    QueuePtr p = q.front->next;
////    printf("队列元素指针链：front -> ");
////    while (p) {
////        printf("%d -> ", p->data);
////        p = p->next;
////    }
////    printf("rear\n");
////
////    DestroyQueue(&q);
////    printf("\n所有测试完成！\n");
////
////    return 0;
////}
//
//int main()
//{
//    printf("==== 银行排队模拟测试 ====\n");
//
//    // 创建测试数据文件（自动生成）
//    FILE* fp = fopen("customers.txt", "w");
//    if (!fp) {
//        printf("无法创建测试数据文件！\n");
//        return 1;
//    }
//
//    // 写入测试数据（5个客户）
//    fprintf(fp, "0 5\n");    // 客户1：0时刻到达，办理5个单位时间
//    fprintf(fp, "2 3\n");    // 客户2：2时刻到达，办理3个单位时间
//    fprintf(fp, "4 8\n");    // 客户3：4时刻到达，办理8个单位时间
//    fprintf(fp, "7 2\n");    // 客户4：7时刻到达，办理2个单位时间
//    fprintf(fp, "10 4\n");   // 客户5：10时刻到达，办理4个单位时间
//    fclose(fp);
//
//    printf("测试数据已生成至 customers.txt\n\n");
//
//    // 执行银行排队模拟
//    bankSimulation();
//
//    return 0;
//}