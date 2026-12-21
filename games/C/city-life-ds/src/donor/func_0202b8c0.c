/* compiler: 2.0/sp1p5  */
/* func_02092a3c from code-lyoko/src/auto/func_02092a3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202d26c(s32);
extern M2C_UNK func_0202b894(s32);
extern s32 data_021a464c;
void func_0202b8c0(void) {
    s32 temp_r4;

    temp_r4 = data_021a464c;
    if (temp_r4 != 0) {
        func_0202b894(temp_r4);
        func_0202d26c(temp_r4);
    }
    data_021a464c = 0;
}
