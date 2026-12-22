/* compiler: 1.2/sp2p3  */
/* func_0206ede4 from children-of-mana/src/auto/func_0206ede4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020019bc();
extern s32 func_02003184();
extern s32 func_020031cc();
extern M2C_UNK func_02026618();
void func_02026a8c(s32 arg0, s32 arg1) {
    u8 sp0[64];

    func_02026618();
    *(s32 *) 0x04000440 = 0;
    *(s32 *) 0x04000444 = 0;
    *(s32 *) 0x04000454 = 0;
    if (arg0 != 0) {
        do {

        } while (func_020031cc(sp0) != 0);
        func_020019bc(sp0, arg0);
    }
    if (arg1 != 0) {
        do {

        } while (func_02003184(arg1) != 0);
    }
    *(s32 *) 0x04000448     = 1;
    *(M2C_UNK *) 0x04000440 = 2;
}
