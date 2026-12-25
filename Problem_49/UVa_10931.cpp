#include <stdio.h>

int main() {
    int i;
    
    // 讀取輸入，直到 i 為 0 時結束
    while (scanf("%d", &i) != EOF && i != 0) {
        int binary[35]; // 用來儲存二進位的每一位數
        int len = 0;    // 記錄二進位總共有幾位
        int p = 0;      // 記錄 1 的個數 (Parity)
        
        // 轉二進位
        while (i > 0) {
            int bit = i % 2;  // 取出最低位元 (0 或 1)
            binary[len] = bit;
            
            if (bit == 1) {
                p++; // 計算 1 的數量
            }
            
            len++;
            i /= 2;  // 移去最低位元
        }
        
        // 照題目格式輸出
        printf("The parity of ");
        
        // 倒序印出二進位
        for (int j = len - 1; j >= 0; j--) {
            printf("%d", binary[j]);
        }
        
        printf(" is %d (mod 2).\n", p);
    }
    
    return 0;
}
