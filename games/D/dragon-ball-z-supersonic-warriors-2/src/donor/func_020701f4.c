/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d7174 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d7174.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_020d66f8;
extern s32 func_02070220(s32 p);
void func_020701f4(s32 param_1) {
    s32 iVar1 = func_02070220(param_1);
    if (iVar1 != 0) {
        *(u32 *) &data_020d66f8 = 1;
    }
}
