/* compiler: 2.0/sp1p5 -O4,s */
/* func_020ba4cc from z085-pokemon-card-game-asobikata-ds/src/auto/func_020ba4cc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005b24();
extern s16 data_021057bc;
void func_02003318(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_021057bc = 1;
        return;
    }
    func_02005b24();
}
