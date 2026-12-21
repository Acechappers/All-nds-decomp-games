/* compiler: 2.0/sp1p5  */
/* func_02142694 from harvest-moon-ds/src/auto/func_02142694.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006e9c(void);
extern void func_02006eb0(M2C_UNK);
extern s32 data_020d65a4;
extern M2C_UNK *data_020d6594;
s32 func_02008284(void) {
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r4;
    s32 temp_r0;

    temp_r0 = func_02006e9c();
    temp_r4 = data_020d6594;
    if (temp_r4 == ((void *) 0)) {
        func_02006eb0(temp_r0);
        return 0;
    }
    temp_r2       = *temp_r4;
    data_020d6594 = temp_r2;
    if (temp_r2 == ((void *) 0)) {
        data_020d65a4 = 0;
    }
    func_02006eb0(temp_r0);
    return (s32) temp_r4;
}
