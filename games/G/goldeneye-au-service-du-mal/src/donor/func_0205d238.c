/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205d1b0 from goldeneye-rogue-agent/src/auto/func_0205d1b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s16 func_02052900();
void *func_0205d238(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    (*(s16 *) ((s8 *) (arg0) + (0xA))) = 0;
    (*(s16 *) ((s8 *) (arg0) + (8)))   = func_02052900(arg1, arg2, arg0, arg0 + 4);
    return arg0;
}
