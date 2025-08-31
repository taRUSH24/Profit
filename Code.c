#include <stdio.h>

void calculate_profit_loss(float cp, float sp) {
    float profit_loss, percentage;

    if (sp > cp) {
        profit_loss = sp - cp;
        percentage = (profit_loss / cp) * 100;
        printf("Profit %.0f%%\n", percentage);
    } else if (cp > sp) {
        profit_loss = cp - sp;
        percentage = (profit_loss / cp) * 100;
        printf("Loss %.0f%%\n", percentage);
    } else {
        printf
