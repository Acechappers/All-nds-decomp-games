/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0207aa14 from luminous-arc-2/src/donor/func_0207aa14.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0204c1a4();
extern int data_020f0a20;
void func_0204d970(void) {
    int p = *(int *) ((char *) &data_020f0a20 + 4);
    if (p != 0) {
        func_0204c1a4(p);
        *(int *) ((char *) &data_020f0a20 + 4) = 0;
    }
}
