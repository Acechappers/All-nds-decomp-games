/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02060694 from children-of-mana/src/auto/func_02060694.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed int s32;
extern s32 func_020a1cd8(void);
s32 func_020a1b00(s32 param_1) {
    s32 d;
    s32 t;
    d = func_020a1cd8();
    t = param_1 / d + (param_1 % d != 0);
    return (((t & 0x1f) != 0) + (t >> 5)) * 4;
}
