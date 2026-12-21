/* compiler: 1.2/sp2p3  */
/* func_02075764 from children-of-mana/src/auto/func_02075764.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203bed0(void *, s32);
extern s32 func_0203c1b8(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0203e03c();
s32 func_0203dfac(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_0203c1b8(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0203e03c();
    func_0203bed0(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
