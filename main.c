#include <stdio.h>
void git(int *pint,int *qint)
{
    // numにはそのままの数を入れて、munにかけられてる2の倍数をなくして残っている数にするため計算する。
    int town=*pint,ring=0;
    while(town>0)
    {
        ring=(ring<<1)|(town&1);town>>=1;
    }
    *qint=ring;
}
int main(void)
{
    int num,mun;
    scanf("%d",&num);
    if(num<=0)
    {printf("NG");return 0;}
    git(&num,&mun);
    // gitで行われた計算をnumとmunに代入して表示する。
    printf("%d,%d",num,mun);
    return 0;
}
