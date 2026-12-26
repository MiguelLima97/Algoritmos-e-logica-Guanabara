#include <stdio.h>

int hi, hf, mi, mf, tempoH, tempoM;

int main()
{
    scanf("%d %d %d %d", &hi, &mi, &hf, &mf);

    if (hf < hi || (hf == hi && mf <= mi))
    {
        hf = hf + 24;
    }
    if (mf >= mi)
    {
        tempoH = hf - hi;
        tempoM = mf - mi;
    }
    else
    {
        tempoH = hf - hi - 1;
        tempoM = (mf + 60) - mi;
    }
    printf("O JOGO DUROU %d HORA(S) E %d MINUTO(S)\n", tempoH, tempoM);

    return 0;
}