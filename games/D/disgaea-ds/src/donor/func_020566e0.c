/* compiler: 2.0/sp1p5  */
/* func_0204f324 from fairy-tail-kardia/src/auto/func_0204f324.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0205750c(void);
extern void func_02057520(M2C_UNK);
extern M2C_UNK data_020e82bc;
s32 func_020566e0(s32 arg0, s32 arg1) {
    s32 *temp_r1;
    s32 temp_r0;
    s32 temp_r4;

    temp_r0  = func_0205750c();
    temp_r1  = *((M2C_UNK *) ((s8 *) &data_020e82bc + (arg0 * 4)));
    temp_r4  = *temp_r1;
    *temp_r1 = arg1;
    func_02057520(temp_r0);
    return temp_r4;
}
