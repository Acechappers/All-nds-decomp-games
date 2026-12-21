/* compiler: 2.0/sp1p5  */
/* NewSection from blue-dragon-awakened-shadow/src/auto/NewSection.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02020a70(void *, s32);
extern s32 func_02020ea8(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0201e4a8();
s32 func_0201e4ec(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_02020ea8(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0201e4a8();
    func_02020a70(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
