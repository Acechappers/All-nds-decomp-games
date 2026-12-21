/* compiler: 2.0/sp1p5  */
/* func_0203f7ec from blue-dragon-plus/src/auto/func_0203f7ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0205757c(s32);
extern M2C_UNK func_020596c0(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02059934(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02059aa8(s32 *, s32 *);
extern s32 func_02059e68(M2C_UNK);
extern s32 func_02059e88();
void func_0205995c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    func_0205757c(0x996A00);
    if (func_02059e88() != 1) {
        func_02059aa8(&sp4, &sp0);
        if (sp4 != 0) {
            func_02059934(0, 0);
        }
        if (sp0 != 0) {
            func_02059934(1, 0);
        }
        if (func_02059e68(1) == 0) {
            do {
                func_0205757c(0x996A00);
            } while (func_02059e68(1) == 0);
        }
    }
    func_020596c0(0xE, arg0, arg1);
}
