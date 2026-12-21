/* compiler: 1.2/sp2p3  */
/* func_020b67d0 from eyeshield-21/src/auto/func_020b67d0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020a394c(M2C_UNK);
extern void func_020a435c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a39f0(s32 arg0, s32 arg1) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x10C))) << 0x1E) >> 0x1F) == 0) {
        func_020a394c(arg0);
        return;
    }
    if (arg1 == 0) {
        func_020a394c(arg0);
        return;
    }
    func_020a435c(arg0 + 0xE4, 0, arg1);
    (*(s32 *) ((s8 *) (arg0) + (0x10C))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x10C))) | 8);
    (*(s32 *) ((s8 *) (arg0) + (0x14C))) = 0;
}
