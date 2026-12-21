/* compiler: 1.2/sp2p3  */
/* func_0206397c from children-of-mana/src/auto/func_0206397c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081c04(void);
extern void func_02081c18(M2C_UNK);
extern s32 data_0213d4bc;
extern s32 data_0213d4c0;
extern s32 data_0213d4d8;
s32 func_02084c50(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02081c04();
    if (data_0213d4c0 == 0) {
        var_r4 = data_0213d4bc;
    } else {
        var_r4 = data_0213d4d8;
    }
    func_02081c18(temp_r0);
    return var_r4;
}
