/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206828c from sims-2-the/src/donor/func_0206828c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
#pragma cplusplus off
int func_02036450(int *arr, int bit) {
    return (arr[bit >> 5] & (1 << (bit & 31))) ? 1 : 0;
}
