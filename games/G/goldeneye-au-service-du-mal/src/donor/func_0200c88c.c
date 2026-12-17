/* compiler: 2.0/sp1p5  */
/* func_0200c88c from goldeneye-rogue-agent/src/auto/func_0200c88c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK *data_020bf900;
extern s32 data_020bf910;
M2C_UNK *func_0200c88c(void) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r2;

    temp_r0 = data_020bf900;
    if (temp_r0 == ((void *) 0)) {
        return ((void *) 0);
    }
    temp_r2       = *temp_r0;
    data_020bf900 = temp_r2;
    if (temp_r2 == ((void *) 0)) {
        data_020bf910 = 0;
    }
    return temp_r0;
}
