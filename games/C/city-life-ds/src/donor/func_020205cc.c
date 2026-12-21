/* compiler: 2.0/sp1p5  */
/* ForceStopStrm from blue-dragon-awakened-shadow/src/auto/ForceStopStrm.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008208(s32, M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_02008778(M2C_UNK);
extern M2C_UNK func_02008934(s32);
extern s32 func_020089a0();
extern M2C_UNK func_0200c458(void *);
extern M2C_UNK func_0200c470(void *);
extern M2C_UNK func_02020640(void *);
void func_020205cc(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_02008208((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_0200c458(arg0 + 8);
        func_0200c470(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_020089a0();
        func_02008778(1);
        func_02008934(temp_r5);
    }
    func_02020640(arg0);
}
