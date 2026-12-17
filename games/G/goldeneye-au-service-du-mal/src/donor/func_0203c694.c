/* compiler: 1.2/sp2p3  */
/* func_0203c6ac from goldeneye-rogue-agent/src/auto/func_0203c6ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
void func_0203c694(void *arg0) {
    M2C_UNK (*temp_r2)(arg0);

    temp_r2 = (*(M2C_UNK(**)())((s8 *) (arg0) + (0xC)));
    if ((temp_r2 != ((void *) 0)) && ((*(u8 *) ((s8 *) (arg0) + (0x14))) == 0)) {
        temp_r2(arg0);
    }
    (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + 1);
}
