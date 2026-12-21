/* compiler: 2.0/sp1p5  */
/* NNS_G3dTexLoad from blue-dragon-awakened-shadow/src/auto/NNS_G3dTexLoad.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004cf8();
extern M2C_UNK func_02004d54(void *, u32, u32);
extern M2C_UNK func_02004e94();
void func_020174f8(void *arg0, s32 arg1) {
    s32 temp_r5;
    u32 temp_r2;
    u32 temp_r4;
    u32 temp_r6;
    u32 temp_r7;

    if (arg1 != 0) {
        func_02004cf8();
    }
    temp_r2 = (*(u16 *) ((s8 *) (arg0) + (0xC))) * 8;
    if (temp_r2 != 0) {
        func_02004d54(arg0 + (*(s32 *) ((s8 *) (arg0) + (0x14))), (u32) ((*(s32 *) ((s8 *) (arg0) + (8))) << 0x10) >> 0xD,
                      temp_r2);
        (*(u16 *) ((s8 *) (arg0) + (0x10))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x10))) | 1);
    }
    temp_r6 = (*(u16 *) ((s8 *) (arg0) + (0x1C))) * 8;
    if (temp_r6 != 0) {
        temp_r4 = (*(s32 *) ((s8 *) (arg0) + (0x18))) << 0x10;
        temp_r7 = temp_r4 >> 0xD;
        temp_r5 = (*(s32 *) ((s8 *) (arg0) + (0x28)));
        func_02004d54(arg0 + (*(s32 *) ((s8 *) (arg0) + (0x24))), temp_r7, temp_r6);
        func_02004d54(arg0 + temp_r5, ((u32) (0x1FFFF & (temp_r4 >> 0xD)) >> 1) + 0x20000 + ((u32) (temp_r7 & 0x40000) >> 2),
                      temp_r6 >> 1);
        (*(u16 *) ((s8 *) (arg0) + (0x20))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x20))) | 1);
    }
    if (arg1 == 0) {
        return;
    }
    func_02004e94();
}
