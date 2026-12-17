/* compiler: 1.2/sp2p3  */
/* func_0207d010 from goldeneye-rogue-agent/src/auto/func_0207d010.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020027f4(s32);
extern M2C_UNK func_0202e3f0(M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_0202e604(u8, u8, M2C_UNK, M2C_UNK *);
extern M2C_UNK func_0202e6e4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK data_020bc850;
extern M2C_UNK data_020bc868;
extern M2C_UNK data_020bce83;
extern s32 data_020ddbcc;
extern M2C_UNK data_020ddc34;
void func_0207d11c(void) {
    func_0202e6e4(0x13, 0x16, 6, 0xC, *((M2C_UNK *) ((s8 *) &data_020ddc34 + (data_020ddbcc * 4))));
    func_0202e604((*(u8 *) ((s8 *) (&data_020bc868) + (0))), (*(u8 *) ((s8 *) (&data_020bc868) + (1))), 6, &data_020bce83);
    func_0202e3f0(0xC, 0xD, 6, func_020027f4((*(u8 *) ((s8 *) (&data_020bc850) + (4))) + 0xE));
}
