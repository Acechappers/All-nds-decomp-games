/* func_02027308 from goldeneye-rogue-agent/src/auto/func_02027308.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK *data_02049030;
extern s32 data_02049040;
M2C_UNK *func_02027308(void) {
    M2C_UNK *temp_r0;
    M2C_UNK *temp_r2;

    temp_r0 = data_02049030;
    if (temp_r0 == ((void *) 0)) {
        return ((void *) 0);
    }
    temp_r2       = *temp_r0;
    data_02049030 = temp_r2;
    if (temp_r2 == ((void *) 0)) {
        data_02049040 = 0;
    }
    return temp_r0;
}
