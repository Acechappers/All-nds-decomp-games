/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0203684c from goldeneye-rogue-agent/src/donor/func_0203684c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
#pragma cplusplus off
#pragma cplusplus off
double func_0203684c(double x) {
    int a  = (int) (&x);
    int *p = (int *) ((long long) (a + 4));
    *p &= 0x7fffffff;
    return x;
}
