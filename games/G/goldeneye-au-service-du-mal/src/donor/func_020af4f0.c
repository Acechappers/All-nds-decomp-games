/* compiler: 1.2/sp2p3  */
/* func_020aefa8 from goldeneye-rogue-agent/src/auto/func_020aefa8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020936c4();
extern M2C_UNK func_020a1a90(s32, M2C_UNK, s32 *, s32 *);
extern M2C_UNK data_020e2440;
void func_020af4f0(s32 *arg0, s32 *arg1) {
    if ((func_020936c4() != 0) && ((*(u8 *) ((s8 *) (&data_020e2440) + (7))) == 2)) {
        func_020a1a90(0x3E9, 0, arg0, arg1);
        return;
    }
    *arg0 = 0;
    *arg1 = 0;
}
