/* compiler: 2.0/sp1p5 -O4,s */
/* func_020c301c from z085-pokemon-card-game-asobikata-ds/src/auto/func_020c301c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005b24();
extern s16 data_02108f44;
void func_020103f4(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_02108f44 = 1;
        return;
    }
    func_02005b24();
}
