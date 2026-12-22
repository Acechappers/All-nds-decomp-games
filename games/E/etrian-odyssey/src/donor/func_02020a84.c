/* compiler: 1.2/sp2p3  */
/* func_02074930 from children-of-mana/src/auto/func_02074930.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007d24(s32, M2C_UNK, s32, M2C_UNK);
extern s32 func_020081b8();
extern M2C_UNK func_020081f8(s32);
extern M2C_UNK func_02008288(M2C_UNK);
extern M2C_UNK func_0200b904(void *);
extern M2C_UNK func_0200b91c(void *);
extern M2C_UNK func_02020a50(void *);
void func_02020a84(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_02007d24((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_0200b91c(arg0 + 8);
        func_0200b904(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_020081b8();
        func_02008288(1);
        func_020081f8(temp_r5);
    }
    func_02020a50(arg0);
}
