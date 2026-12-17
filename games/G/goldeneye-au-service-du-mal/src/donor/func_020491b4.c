/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020491cc from goldeneye-rogue-agent/src/auto/func_020491cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_020049bc();
s32 func_020491b4(s32 arg0, s32 *arg1) {
    if (func_020049bc(((s8 *) arg1 + 4), arg0 + 0x3C) < 0x4000) {
        *arg1 = 1;
        return 0;
    }
    return 1;
}
