/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02001880 from goldeneye-rogue-agent/src/auto/func_02001880.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202e5ac(M2C_UNK, s32, M2C_UNK, M2C_UNK *, s32, s32);
extern s32 func_0205d044(s32);
extern M2C_UNK func_02084430(M2C_UNK, M2C_UNK, s32);
extern s32 func_02091970(M2C_UNK);
extern M2C_UNK data_020bc860;
extern M2C_UNK data_020be1e1;
extern M2C_UNK data_020df2d8;
void func_02001880(void) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    if ((*(u8 *) ((s8 *) (&data_020df2d8) + (0))) == 0) {
        return;
    }
    if ((*(u8 *) ((s8 *) (&data_020bc860) + (5))) != 0) {
        func_02084430(0x1B, 0, (*(s32 *) ((s8 *) (&data_020df2d8) + (4))));
        var_r4 += 1;
    }
    if ((*(u8 *) ((s8 *) (&data_020bc860) + (7))) != 0) {
        temp_r5 = func_0205d044(0xEFC45407);
        func_0202e5ac(0x17, var_r4, 7, &data_020be1e1, temp_r5, func_02091970(0));
        var_r4 += 1;
    }
    if ((*(u8 *) ((s8 *) (&data_020bc860) + (4))) != 2) {
        return;
    }
    func_0202e5ac(0x17, var_r4, 7, &data_020be1e1, func_0205d044(0xEFD29039),
                  (s32) (*(u16 *) ((s8 *) (&data_020df2d8) + (2))));
}
