/* compiler: 1.2/sp2p3  */
/* func_020588a8 from children-of-mana/src/auto/func_020588a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020a5bd0(M2C_UNK);
extern void func_020ab1f8(M2C_UNK);
extern s32 data_020d50d4;
extern s32 data_020dad38;
extern s32 data_020dad3c;
extern s32 data_020dad40;
void func_020a76bc(void) {
    if (data_020d50d4 != -1) {
        func_020ab1f8(data_020d50d4);
    }
    func_020a5bd0(data_020dad40);
    data_020dad40 = 0;
    data_020dad3c = 0;
    data_020dad38 = 0;
}
