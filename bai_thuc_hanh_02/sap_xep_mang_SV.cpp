#include <bits/stdc++.h>
using namespace std;
typedef struct {
    char hten[30];
    int ma;
    float d1, d2, d3;
}SV;
void nhap(SV a[], int n) {
    for(int i = 0; i < n; i++) {
        scanf("%s%d%f%f%f", a[i].hten, &a[i].ma, &a[i].d1, &a[i].d2, &a[i].d3);
    }
}
void xuat(SV a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%s %d %.2f %.2f %.2f %.2f\n", a[i].hten, a[i].ma, a[i].d1, a[i].d2, a[i].d3, (a[i].d1 + a[i].d2 + a[i].d3)/3);
    }
}
void sap_xep_ten(SV a[], int n) {
    int minIdx;
    for (int i = 0; i < n - 1; i++) {
        minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(a[j].hten, a[minIdx].hten) < 0) minIdx = j;
        }
        if(minIdx != i) swap(a[minIdx],a[i]);
    }
}
void sap_xep_ma(SV a[], int n) {
    int minIdx;
    for (int i = 0; i < n - 1; i++) {
        minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j].ma > a[minIdx].ma) minIdx = j;
        }
        if(minIdx != i) swap(a[minIdx],a[i]);
    }
}
void sap_xep_tenmasv(SV a[], int n) {
    int minIdx;
    for (int i = 0; i < n - 1; i++) {
        minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(a[j].hten, a[minIdx].hten) > 0 || (strcmp(a[j].hten, a[minIdx].hten) == 0 && a[j].ma < a[minIdx].ma)) 
            {
                minIdx = j;
            }
        }
        if(minIdx != i) swap(a[minIdx],a[i]);
    }
}
int main() {
    SV a[100];
    int n;
    scanf("%d", &n);
    nhap(a,n);
    sap_xep_tenmasv(a,n);
    printf("Mang sau khi sap xep:\n");
    xuat(a,n);
    return 0;
}