/* compiler: 2.0/sp1p5  */
/* func_02021888 from crafting-mama/src/auto/func_02021888.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02089f50(s32);
extern s32 func_0208c8a8(M2C_UNK, M2C_UNK);
extern s32 func_0208cff4(M2C_UNK);
extern s32 func_0208d030();
extern s32 data_020c9990;
void func_0208d1c8(void) {
    s32 temp_r4;

    func_02089f50(0x360000);
    temp_r4       = data_020c9990;
    data_020c9990 = 0xE;
    if (func_0208d030() != 1) {
        if (func_0208c8a8(2, 0) != 0) {
            do {
                func_02089f50(0x51D23);
            } while (func_0208c8a8(2, 0) != 0);
        }
        if (func_0208cff4(1) == 0) {
            do {
                func_02089f50(5);
            } while (func_0208cff4(1) == 0);
        }
    }
    data_020c9990 = temp_r4;
}
