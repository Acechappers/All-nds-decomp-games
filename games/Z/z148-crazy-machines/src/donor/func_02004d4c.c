/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02089314 from myst/src/donor/func_02089314.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef void (*TableFunc)(void *arg);
extern TableFunc data_020f4a3c[];
void func_02004d4c(int index, void *arg) {
    data_020f4a3c[index](arg);
}
