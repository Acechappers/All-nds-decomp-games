/* compiler: 1.2/sp2p3  */
/* func_02063c0c from children-of-mana/src/auto/func_02063c0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c148(void);
extern void func_0207c15c(M2C_UNK);
extern s32 data_020c5b34;
extern s32 data_020c5b38;
void func_0207dad4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0207c148();
    if (data_020c5b38 == 0) {
        data_020c5b38 = arg0;
        data_020c5b34 = arg0;
    } else {
        *(M2C_UNK *) data_020c5b38 = arg0;
        data_020c5b38              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_0207c15c(temp_r0);
}
