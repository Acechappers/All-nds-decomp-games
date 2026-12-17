/* compiler: 1.2/sp2p3  */
/* func_0205d0dc from goldeneye-rogue-agent/src/auto/func_0205d0dc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s8 *func_02052758(s32, s32, M2C_UNK);
s8 *func_0205d164(void *arg0, M2C_UNK arg1) {
    s8 *temp_r0;

    if ((*(u16 *) ((s8 *) (arg0) + (8))) != 0) {
        temp_r0 = func_02052758((*(s32 *) ((s8 *) (arg0) + (0))), (*(s32 *) ((s8 *) (arg0) + (4))), arg1);
        if ((temp_r0 != ((void *) 0)) && (*temp_r0 != 0)) {
            return temp_r0;
        }
    }
    return ((void *) 0);
}
