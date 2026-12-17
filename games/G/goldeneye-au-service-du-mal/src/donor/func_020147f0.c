/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02001af8 from children-of-mana/src/donor/func_02001af8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern double func_0201973c(double x, int *eptr);
extern double func_020197fc(double value, int exp);
extern double func_020147f0(double x, int n);
double func_020147f0(double x, int n) {
    double value;
    int exp;

    value = func_0201973c(x, &exp);
    exp += n;

    return func_020197fc(value, exp);
}
