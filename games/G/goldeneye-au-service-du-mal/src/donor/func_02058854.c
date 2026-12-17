/* compiler: 1.2/sp2p3  */
/* func_02058844 from goldeneye-rogue-agent/src/auto/func_02058844.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern s32 func_0205ce04(void *, void *, void *, s32);
extern s32 data_020c3034;
s32 func_02058854(void *arg0) {
    s32 temp_r0;

    temp_r0 = (*(u16 *) ((s8 *) (arg0) + (0x678))) & 1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_0205ce04(arg0 + 0x678, arg0 + 0x18, arg0 + 0x6C0, data_020c3034 + 0x3C);
}
