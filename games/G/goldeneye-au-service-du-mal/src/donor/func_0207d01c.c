/* compiler: 1.2/sp2p3  */
/* func_0207cf10 from goldeneye-rogue-agent/src/auto/func_0207cf10.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020027f4(s32);
extern M2C_UNK func_0202e3f0(M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK data_020bc858;
extern M2C_UNK data_020bc940;
void func_0207d01c(void) {
    func_0202e3f0(0xC, 0xD, 6,
                  func_020027f4(*((M2C_UNK *) ((s8 *) &data_020bc940 + ((*(u8 *) ((s8 *) (&data_020bc858) + (1))) * 4)))));
}
