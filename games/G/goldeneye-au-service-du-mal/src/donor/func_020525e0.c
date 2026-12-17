/* compiler: 1.2/sp2p3  */
/* func_020525f8 from goldeneye-rogue-agent/src/auto/func_020525f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02033e74();
extern s32 func_02033f60();
extern M2C_UNK func_02033fcc(s32 *, s32, s32);
extern s32 data_020d0f08;
s32 func_020525e0(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = data_020d0f08 & 4;
    if (temp_r2 != 0) {
        temp_r1       = data_020d0f08 & ~4;
        data_020d0f08 = temp_r1;
        func_02033fcc(&data_020d0f08, temp_r1, temp_r2);
    }
    temp_r0 = data_020d0f08 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_02033e74();
    return func_02033f60();
}
