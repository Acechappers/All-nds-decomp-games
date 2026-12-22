/* compiler: 1.2/sp2p3  */
/* func_02073f18 from children-of-mana/src/auto/func_02073f18.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007e3c(u8, s32);
extern M2C_UNK func_02007eb4(u8);
extern M2C_UNK func_020200ac(void *);
void func_020201b8(void *arg0) {
    if ((*(u8 *) ((s8 *) (arg0) + (0x2C))) == 2) {
        func_02007e3c((*(u8 *) ((s8 *) (arg0) + (0x3C))), 0xFFFFFD2D);
    }
    func_02007eb4((*(u8 *) ((s8 *) (arg0) + (0x3C))));
    func_020200ac(arg0);
}
