/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020375e0 from battle-of-giants-dinosaurs/src/auto/func_020375e0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern double func_020181bc(double x, int *eptr);
extern double func_02018278(double value, int exp);
extern double func_02019ba8(double x, int n);
double func_02019ba8(double x, int n) {
    double value;
    int exp;

    value = func_020181bc(x, &exp);
    exp += n;

    return func_02018278(value, exp);
}
