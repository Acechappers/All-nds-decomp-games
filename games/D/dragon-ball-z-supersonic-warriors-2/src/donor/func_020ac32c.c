/* compiler: 1.2/sp2p3  */
/* func_0206397c from children-of-mana/src/auto/func_0206397c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aae24(void);
extern void func_020aae38(M2C_UNK);
extern s32 data_020db104;
extern s32 data_020db108;
extern s32 data_020db120;
s32 func_020ac32c(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020aae24();
    if (data_020db108 == 0) {
        var_r4 = data_020db104;
    } else {
        var_r4 = data_020db120;
    }
    func_020aae38(temp_r0);
    return var_r4;
}
