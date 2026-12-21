/* compiler: 1.2/sp2p3  */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020a5b18(M2C_UNK);
extern void func_020ab1f8(M2C_UNK);
extern s32 data_020d50d4;
extern s32 data_020dad30;
extern s32 data_020dad34;
void func_020a7580(void) {
    if (data_020d50d4 != -1) {
        func_020ab1f8(data_020d50d4);
    }
    func_020a5b18(data_020dad34);
    data_020dad34 = 0;
    data_020dad30 = 0;
}
