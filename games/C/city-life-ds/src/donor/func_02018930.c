/* compiler: 2.0/sp1p5  */
/* NNS_G3dDraw from blue-dragon-awakened-shadow/src/auto/NNS_G3dDraw.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02007cb4(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0201872c(M2C_UNK, M2C_UNK);
extern void func_020188c8(M2C_UNK, M2C_UNK);
extern s32 data_020e77e4;
void func_02018930(s32 arg0) {
    u8 sp0[392];
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    if (((*(s32 *) ((s8 *) (arg0) + (0))) & 0x10) == 0x10) {
        func_02007cb4(0, arg0 + 0x3C, 8);
        func_02007cb4(0, arg0 + 0x44, 8);
        func_02007cb4(0, arg0 + 0x4C, 8);
        temp_r1 = (*(s32 *) ((s8 *) (arg0) + (8)));
        if (temp_r1 != 0) {
            func_020188c8(arg0 + 0x3C, temp_r1);
        }
        temp_r1_2 = (*(s32 *) ((s8 *) (arg0) + (0x10)));
        if (temp_r1_2 != 0) {
            func_020188c8(arg0 + 0x44, temp_r1_2);
        }
        temp_r1_3 = (*(s32 *) ((s8 *) (arg0) + (0x18)));
        if (temp_r1_3 != 0) {
            func_020188c8(arg0 + 0x4C, temp_r1_3);
        }
        (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) & ~0x10);
    }
    if (data_020e77e4 != 0) {
        func_0201872c(data_020e77e4, arg0);
        return;
    }
    data_020e77e4 = (s32) sp0;
    func_0201872c((s32) sp0, arg0);
    data_020e77e4 = 0;
}
