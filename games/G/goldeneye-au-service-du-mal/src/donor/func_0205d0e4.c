/* compiler: 1.2/sp2p3  */
/* func_0205d05c from goldeneye-rogue-agent/src/auto/func_0205d05c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02052648(s32, s32, M2C_UNK);
s32 func_0205d0e4(void *arg0, M2C_UNK arg1) {
    if ((*(u16 *) ((s8 *) (arg0) + (8))) == 0) {
        return -1;
    }
    return func_02052648((*(s32 *) ((s8 *) (arg0) + (0))), (*(s32 *) ((s8 *) (arg0) + (4))), arg1);
}
