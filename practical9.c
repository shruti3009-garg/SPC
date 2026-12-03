#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, b, c, p;

    printf("Enter u, a, t, b, c and p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);

    /* Equations interpreted from the lab-plan print:
       V = u + a*t
       S = u*t + (1/2)*a*t^2
       T = 2*a + sqrt(b) + 9*c
       H = sqrt(b^2 + p^2)
    */
    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + sqrt(b) + 9 * c;
    double H = sqrt(b * b + p * p);

    printf("V = %.2f\nS = %.2f\nT = %.2f\nH = %.2f\n", V, S, T, H);
    return 0;
}
