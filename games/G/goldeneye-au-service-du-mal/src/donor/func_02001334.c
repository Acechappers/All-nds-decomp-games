/* compiler: 1.2/sp2p3  */
/* func_02001334 from goldeneye-rogue-agent/src/auto/func_02001334.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 data_020df2bc;
extern s32 data_020df2c8;
extern s32 data_020df2cc;
void func_02001334(s32 *arg0, s32 *arg1, s32 *arg2, u32 *arg3) {
    *arg0 = data_020df2c8;
    *arg1 = data_020df2cc & 0xFFC01FFF;
    *arg2 = data_020df2bc;
    *arg3 = (u32) (data_020df2cc & 0x3FE000) >> 0xD;
}
