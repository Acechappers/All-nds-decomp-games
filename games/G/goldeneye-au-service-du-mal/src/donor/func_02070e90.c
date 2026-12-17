/* compiler: 1.2/sp2p3  */
/* func_02070cec from goldeneye-rogue-agent/src/auto/func_02070cec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02016b5c(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_0202e668(M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern s32 func_0205d044(s32);
extern s32 func_02084424();
extern M2C_UNK data_020bc840;
extern M2C_UNK data_020bcd04;
extern M2C_UNK data_020bcd11;
extern M2C_UNK data_020bcd1e;
extern M2C_UNK data_020bcd32;
extern M2C_UNK data_020bcd46;
extern M2C_UNK data_020bcd5b;
extern M2C_UNK data_020bcd70;
extern M2C_UNK data_020bcd82;
void func_02070e90(void) {
    if ((func_02016b5c(func_02084424(), &data_020bcd04, 0xC) == 0) ||
        (func_02016b5c(func_02084424(), &data_020bcd11, 0xC) == 0)) {
        func_0202e668(3, 7, 0x1C, func_0205d044(0x49DEDC98));
    } else if ((func_02016b5c(func_02084424(), &data_020bcd1e, 0xC) == 0) ||
               (func_02016b5c(func_02084424(), &data_020bcd32, 0xC) == 0)) {
        func_0202e668(3, 7, 0x1C, func_0205d044(0x49DEDC99));
    } else if ((func_02016b5c(func_02084424(), &data_020bcd46, 0xC) == 0) ||
               (func_02016b5c(func_02084424(), &data_020bcd5b, 0xC) == 0)) {
        func_0202e668(3, 7, 0x1C, func_0205d044(0x49DEDC9A));
    } else if ((func_02016b5c(func_02084424(), &data_020bcd70, 0xC) == 0) ||
               (func_02016b5c(func_02084424(), &data_020bcd82, 0xC) == 0)) {
        func_0202e668(6, 7, 0x1C, func_0205d044(0x49DEDC9B));
    }
    if ((*(u8 *) ((s8 *) (&data_020bc840) + (3))) == 0) {
        func_0202e2b4(6, 0x17, func_0205d044(0x520B9ACC));
        return;
    }
    func_0202e2b4(6, 0x16, func_0205d044(0x52301E18));
    func_0202e2b4(6, 0x17, func_0205d044(0xF3D3A51A));
}
