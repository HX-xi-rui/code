//堆排序
 
//堆排序是一种利用堆数据结构实现的排序算法，通过构建最大堆（或最小堆）来高效地获取极值。以下是C语言实现的堆排序代码：
 
#include <stdio.h>

// 交换数组中两个元素的值
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// 最大堆的向下调整函数（从节点i开始，调整堆）
void heapify(int arr[], int n, int i) {
    int largest = i;      // 初始化最大值为根节点
    int left = 2 * i + 1;  // 左子节点
    int right = 2 * i + 2; // 右子节点
    
    // 如果左子节点大于根节点
    if (left < n && arr[left] > arr[largest])
        largest = left;
    
    // 如果右子节点大于当前最大值
    if (right < n && arr[right] > arr[largest])
        largest = right;
    
    // 如果最大值不是根节点，交换并继续调整
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);  // 递归调整子堆
    }
}

// 堆排序主函数
void heapSort(int arr[], int n) {
    int i;
    
    // 1. 构建最大堆（从最后一个非叶子节点开始向上调整）
    for (i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
    
    // 2. 逐个从堆顶取出元素（最大值）
    for (i = n - 1; i > 0; i--) {
        swap(&arr[0], &arr[i]);  // 将堆顶最大值移到末尾
        heapify(arr, i, 0);      // 重新调整堆，此时堆大小为i
    }
}

// 打印数组
void printArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// 主函数
int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    printf("原始数组: ");
    printArray(arr, n);
    
    heapSort(arr, n);
    
    printf("排序后数组: ");
    printArray(arr, n);
    
    return 0;
}

 /*
代码解析
 
1.?堆的核心操作：
- heapify函数：将以 ?i? 为根的子树调整为最大堆，确保父节点值大于等于子节点。
- 构建堆：从最后一个非叶子节点（索引 ?n/2-1?）开始，自底向上调用 ?heapify?，确保整个数组满足堆性质。
2.?排序过程：
- 构建最大堆后，堆顶（?arr[0]?）是数组最大值，将其与堆的最后一个元素交换，此时最大值归位。
- 堆的大小减1（排除已归位的最大值），重新调整堆顶，重复上述过程，直到堆大小为1。
 
算法特点
 
- 时间复杂度：
- 构建堆：O(n)
- 排序过程：O(n log n)
- 总体时间复杂度为 O(n log n)，优于简单选择排序。
- 空间复杂度：
仅使用常数级额外空间，空间复杂度为 O(1)。
- 稳定性：
堆排序是 不稳定排序，因为相同元素的相对顺序可能在调整堆时被改变。
 
堆的性质补充
 
- 完全二叉树表示：数组下标从0开始时，节点 ?i? 的左子节点为 ?2i+1?，右子节点为 ?2i+2?，父节点为 ?(i-1)/2?。
- 最大堆性质：每个父节点的值都大于等于其子节点的值，堆顶为最大值。
- 适用场景：适合处理动态数据（如优先队列），或需要高效获取极值的场景。
 
与其他排序的对比
 
- 优势：时间复杂度稳定为O(n log n)，在最坏情况下表现优于快速排序；空间效率高，无需额外数组。
- 劣势：常数因子较大，实际运行效率可能略低于优化后的快速排序；调整堆的过程不如快速排序的分区操作直观。
*/