/* compiler: 1.2/sp2p3  */
/* func_02001830 from goldeneye-rogue-agent/src/auto/func_02001830.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020bc860;
extern M2C_UNK data_020df2d8;
void func_02001830(void) {
    s32 var_r1;

    if ((*(u8 *) ((s8 *) (&data_020df2d8) + (0))) == 0) {
        return;
    }
    if (((*(u8 *) ((s8 *) (&data_020bc860) + (4))) != 2) && ((*(u8 *) ((s8 *) (&data_020bc860) + (4))) != 9)) {
        return;
    }
    var_r1 = (*(u16 *) ((s8 *) (&data_020df2d8) + (2))) - 1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    (*(u16 *) ((s8 *) (&data_020df2d8) + (2))) = (u16) var_r1;
}
