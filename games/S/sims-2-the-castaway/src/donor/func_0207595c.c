/* compiler: 1.2/sp2p3  */
/* func_020519e4 from spider-man-2-usa/src/auto/func_020519e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207599c(s32 *, M2C_UNK *, s32);
extern s16 func_0207a1c8();
extern M2C_UNK data_020c4fec;
void func_0207595c(void) {
    s32 sp0;

    sp0 = 0;
    func_0207599c(&sp0, &data_020c4fec, 0x05000001);
    (*(s16 *) ((s8 *) (&data_020c4fec) + (2))) = func_0207a1c8();
}
