/* compiler: 1.2/sp2p3  */
/* func_02071e3c from goldeneye-rogue-agent/src/auto/func_02071e3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007b7c(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200a8f8(s32, M2C_UNK);
extern M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_0202e334(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32);
extern s32 func_0205d044(s32);
extern M2C_UNK func_02072c88();
extern s32 func_02091958(M2C_UNK);
extern s32 func_02091970(M2C_UNK);
extern M2C_UNK data_020bcd94;
extern s32 data_020ddbec;
void func_02071ff8(void) {
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;

    func_02072c88();
    temp_r4 = func_02091970(1);
    func_0202e334(7, 9, 7, &data_020bcd94, temp_r4 + func_02091958(1));
    temp_r4_2 = func_02091970(2);
    func_0202e334(0xB, 9, 7, &data_020bcd94, temp_r4_2 + func_02091958(2));
    temp_r4_3 = func_02091970(4);
    func_0202e334(0xF, 9, 7, &data_020bcd94, temp_r4_3 + func_02091958(4));
    temp_r4_4 = func_02091970(9);
    func_0202e334(0x13, 9, 7, &data_020bcd94, temp_r4_4 + func_02091958(9));
    temp_r4_5 = func_02091970(0xA);
    func_0202e334(0x17, 9, 7, &data_020bcd94, temp_r4_5 + func_02091958(0xA));
    temp_r4_6 = func_02091970(3);
    func_0202e334(7, 0x10, 7, &data_020bcd94, temp_r4_6 + func_02091958(3));
    temp_r4_7 = func_02091970(0xB);
    func_0202e334(0xB, 0x10, 7, &data_020bcd94, temp_r4_7 + func_02091958(0xB));
    temp_r4_8 = func_02091970(7);
    func_0202e334(0xF, 0x10, 7, &data_020bcd94, temp_r4_8 + func_02091958(7));
    temp_r4_9 = func_02091970(6);
    func_0202e334(0x13, 0x10, 7, &data_020bcd94, temp_r4_9 + func_02091958(6));
    temp_r4_10 = func_02091970(8);
    func_0202e334(0x17, 0x10, 7, &data_020bcd94, temp_r4_10 + func_02091958(8));
    temp_r4_11 = func_02091970(5);
    func_0202e334(7, 0x17, 7, &data_020bcd94, temp_r4_11 + func_02091958(5));
    func_0202e2b4(6, 3, func_0205d044(0xFB59DC14));
    if (data_020ddbec == 0) {
        return;
    }
    func_0200a8f8(data_020ddbec, 0x600);
    func_02007b7c(data_020ddbec, 0, 0x600);
}
