/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020375e0 from battle-of-giants-dinosaurs/src/auto/func_020375e0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern double func_02015590(double x, int *eptr);
extern double func_0201564c(double value, int exp);
extern double func_020164c4(double x, int n);
double func_020164c4(double x, int n) {
    double value;
    int exp;

    value = func_02015590(x, &exp);
    exp += n;

    return func_0201564c(value, exp);
}
