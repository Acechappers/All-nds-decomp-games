/* compiler: 1.2/sp2p3  */
/* func_0213bb50 from harvest-moon-ds/src/auto/func_0213bb50.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020a0eb4(M2C_UNK);
extern M2C_UNK func_020ab71c(s32, void *, M2C_UNK);
s32 func_020a2904(void *arg0, M2C_UNK arg1) {
    (*(s32 *) ((s8 *) (arg0) + (0xA0))) = func_020a0eb4(arg1);
    func_020ab71c((*(s32 *) ((s8 *) (arg0) + (0xA0))), arg0 + 0xA4, 0x40);
    return 1;
}
