/* compiler: 1.2/sp2p3  */
/* func_0205aad4 from children-of-mana/src/auto/func_0205aad4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02007c50();
extern M2C_UNK func_02007c64(s32);
extern s32 func_02007c7c();
extern M2C_UNK func_02007c90(s32);
s32 func_020051f0(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != (*(u16 *) ((s8 *) (arg1) + (4)))) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_02007c7c();
    } else {
        var_r4 = func_02007c50();
    }
    (*(u16 *) ((s8 *) (arg1) + (4))) = 0U;
    if (arg2 != ((void *) 0)) {
        arg2();
    }
    (*(s32 *) ((s8 *) (arg1) + (0))) = 0;
    if (arg3 != 0) {
        func_02007c90(var_r4);
    } else {
        func_02007c64(var_r4);
    }
    return 0;
}
