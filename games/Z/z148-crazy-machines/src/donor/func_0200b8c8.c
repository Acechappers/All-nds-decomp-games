/* compiler: 2.0/sp1p5  */
/* func_02021888 from crafting-mama/src/auto/func_02021888.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020059a8(s32);
extern s32 func_0200af84(M2C_UNK, M2C_UNK);
extern s32 func_0200b6d0(M2C_UNK);
extern s32 func_0200b70c();
extern s32 data_020f4a94;
void func_0200b8c8(void) {
    s32 temp_r4;

    func_020059a8(0x360000);
    temp_r4       = data_020f4a94;
    data_020f4a94 = 0xE;
    if (func_0200b70c() != 1) {
        if (func_0200af84(2, 0) != 0) {
            do {
                func_020059a8(0x51D23);
            } while (func_0200af84(2, 0) != 0);
        }
        if (func_0200b6d0(1) == 0) {
            do {
                func_020059a8(5);
            } while (func_0200b6d0(1) == 0);
        }
    }
    data_020f4a94 = temp_r4;
}
