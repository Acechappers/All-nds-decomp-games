/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205f5d0 from children-of-mana/src/donor/func_0205f5d0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_020a1cd8(void);
extern s32 func_020a1b00(s32 a);
extern void func_0200c070(u32 *p, u32 v, u32 w);
void func_020a0850(s32 *param_1, s32 param_2, u32 *param_3, s32 param_4) {
    s32 d;

    d          = func_020a1cd8();
    param_1[0] = param_2;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[1] = param_2 / d + (param_2 % d != 0);
    param_1[5] = (s32) param_3;
    param_1[6] = param_4;
    func_0200c070(param_3, 0, func_020a1b00(param_2));
}
