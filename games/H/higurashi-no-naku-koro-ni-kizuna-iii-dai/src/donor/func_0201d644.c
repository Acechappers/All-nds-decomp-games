/* compiler: 2.0/sp1p5  */
/* ForceStopStrm from blue-dragon-awakened-shadow/src/auto/ForceStopStrm.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006c0c(s32, M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_020071e4(M2C_UNK);
extern M2C_UNK func_020073a0(s32);
extern s32 func_0200740c();
extern M2C_UNK func_0200b204(void *);
extern M2C_UNK func_0200b21c(void *);
extern M2C_UNK func_0201d6b8(void *);
void func_0201d644(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_02006c0c((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_0200b204(arg0 + 8);
        func_0200b21c(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_0200740c();
        func_020071e4(1);
        func_020073a0(temp_r5);
    }
    func_0201d6b8(arg0);
}
