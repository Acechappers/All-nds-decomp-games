/* compiler: 1.2/sp2p3  */
/* func_02063c0c from children-of-mana/src/auto/func_02063c0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aae24(void);
extern void func_020aae38(M2C_UNK);
extern s32 data_020db108;
extern s32 data_020db10c;
void func_020ac5bc(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020aae24();
    if (data_020db10c == 0) {
        data_020db10c = arg0;
        data_020db108 = arg0;
    } else {
        *(M2C_UNK *) data_020db10c = arg0;
        data_020db10c              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_020aae38(temp_r0);
}
