/* compiler: 2.0/sp1p5  */
/* func_02092a3c from code-lyoko/src/auto/func_02092a3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202d26c(s32);
extern M2C_UNK func_0202f4f4(s32);
extern s32 data_021a58b8;
void func_0202f4a8(void) {
    s32 temp_r4;

    temp_r4 = data_021a58b8;
    if (temp_r4 != 0) {
        func_0202f4f4(temp_r4);
        func_0202d26c(temp_r4);
    }
    data_021a58b8 = 0;
}
