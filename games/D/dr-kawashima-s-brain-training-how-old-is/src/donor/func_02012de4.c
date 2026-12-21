/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0206f518 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0206f518.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *func_02013298(void);
extern s32 func_02011a10(u8 *a, s32 b, u8 *c, s32 d);
extern s32 func_02011ac4(u8 *a, s32 b, u8 *c, s32 d);
extern s32 func_02011824(u8 *a, s32 b, u8 *c, s32 d);
extern s32 func_02011a68(u8 *a, s32 b, u8 *c, s32 d);
extern s32 func_020118c4(u8 *a, s32 b, u8 *c, s32 d);
extern s32 func_02011788(u8 *a, s32 b, u8 *c, s32 d);
extern s32 func_02011634(u8 *a, u8 *b, s32 c);
extern s32 func_020113d8(u8 *a, u8 *b, s32 c);
extern void func_02012c50(u8 *a, u32 b, s32 c);
void func_02012de4(u8 *param_1, s32 param_2) {
    u8 *piVar1;

    piVar1 = func_02013298();
    if (func_02011a10(piVar1, 0, param_1, param_2) != 0) {
        return;
    }
    if (func_02011ac4(piVar1, 0, param_1, param_2) != 0) {
        return;
    }
    if (func_02011824(piVar1, 0, param_1, param_2) != 0) {
        return;
    }
    if (func_02011a68(piVar1, 0, param_1, param_2) != 0) {
        return;
    }
    if (func_020118c4(piVar1, 0, param_1, param_2) != 0) {
        return;
    }
    if (func_02011788(piVar1, 0, param_1, param_2) != 0) {
        return;
    }
    if (func_02011634(piVar1, param_1, param_2) != 0) {
        return;
    }
    if (func_020113d8(piVar1, param_1, param_2) != 0) {
        return;
    }
    func_02012c50(param_1, 0xffff, 0);
}
