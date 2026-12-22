/* compiler: 1.2/sp2p3  */
/* func_02063c0c from children-of-mana/src/auto/func_02063c0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c50(void);
extern void func_02007c64(M2C_UNK);
extern s32 data_020356e4;
extern s32 data_020356e8;
void func_020090ec(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02007c50();
    if (data_020356e8 == 0) {
        data_020356e8 = arg0;
        data_020356e4 = arg0;
    } else {
        *(M2C_UNK *) data_020356e8 = arg0;
        data_020356e8              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02007c64(temp_r0);
}
