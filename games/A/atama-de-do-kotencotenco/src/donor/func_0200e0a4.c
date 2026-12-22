/* compiler: 1.2/sp2p3  */
/* func_0205e46c from children-of-mana/src/auto/func_0205e46c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c50(void);
extern void func_02007c64(M2C_UNK);
extern s32 data_02037384;
s32 func_0200e0a4(void) {
    s32 temp_r0;

    temp_r0 = func_02007c50();
    if (data_02037384 != 0) {
        func_02007c64(temp_r0);
        return 0;
    }
    data_02037384 = 1;
    func_02007c64(temp_r0);
    return 1;
}
