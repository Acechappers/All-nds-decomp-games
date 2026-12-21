/* compiler: 2.0/sp1p5  */
/* NNSi_G3dAnmCalcNsBtp from blue-dragon-awakened-shadow/src/auto/NNSi_G3dAnmCalcNsBtp.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201ba5c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0201ba88(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0201bab4(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0201da94(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0201db6c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201dbd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    u8 temp_r1;
    void *temp_r0;

    temp_r5 = (*(s32 *) ((s8 *) (arg1) + (8)));
    temp_r0 =
        (void *) func_0201bab4(temp_r5, (s32) (u16) arg2, (s32) ((u32) ((*(s32 *) ((s8 *) (arg1) + (0))) * 0x10) >> 0x10));
    func_0201da94((*(s32 *) ((s8 *) (arg1) + (0x14))), func_0201ba5c(temp_r5, (s32) (*(u8 *) ((s8 *) (temp_r0) + (2)))), arg0);
    temp_r1 = (*(u8 *) ((s8 *) (temp_r0) + (3)));
    if (temp_r1 == 0xFF) {
        return;
    }
    func_0201db6c((*(s32 *) ((s8 *) (arg1) + (0x14))), func_0201ba88(temp_r5, (s32) temp_r1), arg0);
}
