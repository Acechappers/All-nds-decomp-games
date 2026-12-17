/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02025014 from goldeneye-rogue-agent/src/auto/func_02025014.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020ba830;
u16 func_02025014(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 0x11)) {
        return *((u16 *) ((s8 *) &data_020ba830 + (arg0 * 8)));
    }
    return 0U;
}
