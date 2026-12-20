#include <stdio.h>

int solve(){
    int n, k;
    scanf("%d %d", &n, &k);

    //impossible cases
    if(k < n || k > 2*n-1) return printf("-1\n");

    int num = n*n;

    for(int i = 1; i <= n; i++){
        if(i <= (k-n)){
            for(int j = 0; j < n-1; j++) printf("%d ", num--);
            printf("%d", i);
        }else{
            for(int j = 0; j < i-1; j ++) printf("%d ", num--);
            printf("%d ", i);
            for(int j = i; j < n; j++) printf("%d ", num--);
        }

        printf("\n");
    }

    return 0;
}


int main(){
    setvbuf(stdout, NULL, _IOFBF, 1 << 20);

    int solve();
    int t;

    scanf("%d", &t);

    while(t--){
        solve();
    }
    return 0;
}