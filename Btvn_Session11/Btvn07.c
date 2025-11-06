#include <stdio.h>
int main() {
    int n,i;
    printf("Nhap so thang: ");
    scanf("%d",&n);
	int prices[n];
    printf("Nhap gia co phieu theo cac thang:\n");
    for ( i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }
    int buy_price = prices[0];
    int min_loss = -2147483648; 
    int best_month = 0;
    for (i = 1; i < n; i++) {
        int profit_or_loss = prices[i] - buy_price;
        if (profit_or_loss > min_loss) {
            min_loss = profit_or_loss;
            best_month = i + 1; 
        }
    }
    if (min_loss >= 0) {
        printf("Nen ban vao thang %d de co lai %d\n", best_month, min_loss);
    } else {
        printf("Nen ban vao thang %d de lo it nhat: %d\n", best_month, min_loss);
    }
    return 0;
}

