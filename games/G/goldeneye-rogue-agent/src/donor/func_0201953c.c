/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020adaa8 from pokemon-dash/src/donor/func_020adaa8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
#pragma cplusplus off
double func_0201953c(double x) {
    int a  = (int) (&x);
    int *p = (int *) ((long long) (a + 4));
    *p &= 0x7fffffff;
    return x;
}
