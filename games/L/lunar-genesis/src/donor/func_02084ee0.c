/* compiler: 1.2/sp2p3  */
/* func_02063c0c from children-of-mana/src/auto/func_02063c0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081c04(void);
extern void func_02081c18(M2C_UNK);
extern s32 data_0213d4c0;
extern s32 data_0213d4c4;
void func_02084ee0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02081c04();
    if (data_0213d4c4 == 0) {
        data_0213d4c4 = arg0;
        data_0213d4c0 = arg0;
    } else {
        *(M2C_UNK *) data_0213d4c4 = arg0;
        data_0213d4c4              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02081c18(temp_r0);
}
