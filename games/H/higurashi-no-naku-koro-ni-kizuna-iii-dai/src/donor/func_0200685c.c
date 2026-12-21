/* compiler: 2.0/sp1p5  */
/* MIi_CardDmaCopy32 from blue-dragon-awakened-shadow/src/auto/MIi_CardDmaCopy32.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006414(s32, M2C_UNK);
extern M2C_UNK func_02006498(s32, M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_01ff8480(s32, M2C_UNK, M2C_UNK, s32);
void func_0200685c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02006414(arg0, -1);
    func_02006498(arg0, arg1, arg3, 0x01000000);
    if (arg3 == 0) {
        return;
    }
    while (*(volatile u32 *) ((((arg0 * 3) + 2) * 4 + 0xB0) + 0x04000000) & 0x80000000) {
    }
    func_01ff8480(arg0, arg1, arg2, 0xAF000001);
}
