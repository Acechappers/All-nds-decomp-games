/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206e784 from goldeneye-rogue-agent/src/auto/func_0206e784.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020dbd48;
u8 func_0206e7b0(u32 arg0) {
    if (arg0 < 8U) {
        return *((u8 *) ((s8 *) &data_020dbd48 + (arg0 * 0xC)));
    }
    return 0xFFU;
}
