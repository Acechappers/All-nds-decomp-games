/* compiler: 2.0/sp1p5  */
/* func_02022788 from blue-dragon-plus/src/auto/func_02022788.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020083b0(M2C_UNK, void *, M2C_UNK);
extern M2C_UNK func_02027888;
extern M2C_UNK func_020277f0;
extern M2C_UNK func_020275e8;
extern M2C_UNK func_02027538;
void func_02026dbc(void *arg0) {
    func_020083b0(0, arg0, 0x48);
    (*(s32 *) ((s8 *) (arg0) + (0x10)))      = 1;
    (*(s32 *) ((s8 *) (arg0) + (0x14)))      = 3;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x18))) = &func_02027888;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1C))) = &func_020277f0;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x20))) = &func_020275e8;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x24))) = &func_02027538;
}
