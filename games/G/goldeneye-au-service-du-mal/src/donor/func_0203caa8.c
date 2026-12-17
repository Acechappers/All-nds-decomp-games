/* compiler: 1.2/sp2p3  */
/* func_0206edb0 from children-of-mana/src/auto/func_0206edb0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006af0();
extern M2C_UNK func_02039f64();
void func_0203caa8(void) {
    func_02006af0();
    func_02039f64();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
