/* compiler: 2.0/sp1p5  */
/* NNS_FndFreeToExpHeap from blue-dragon-awakened-shadow/src/auto/NNS_FndFreeToExpHeap.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02015c8c(M2C_UNK *, s32);
extern M2C_UNK func_02015cb8(s32, s32);
extern M2C_UNK func_02016094(s32, M2C_UNK *);
void func_020161ec(s32 arg0, s32 arg1) {
    u8 sp0[8];
    s32 temp_r4;

    temp_r4 = arg1 - 0x10;
    func_02015c8c(sp0, temp_r4);
    func_02015cb8(arg0 + 0x2C, temp_r4);
    func_02016094(arg0 + 0x24, sp0);
}
