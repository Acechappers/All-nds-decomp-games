/* compiler: 1.2/sp2p3  */
/* func_0205e46c from children-of-mana/src/auto/func_0205e46c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081c04(void);
extern void func_02081c18(M2C_UNK);
extern s32 data_0213bafc;
s32 func_02079ec0(void) {
    s32 temp_r0;

    temp_r0 = func_02081c04();
    if (data_0213bafc != 0) {
        func_02081c18(temp_r0);
        return 0;
    }
    data_0213bafc = 1;
    func_02081c18(temp_r0);
    return 1;
}
