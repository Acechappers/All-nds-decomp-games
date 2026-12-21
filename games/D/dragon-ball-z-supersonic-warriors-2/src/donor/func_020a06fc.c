/* compiler: 1.2/sp2p3  */
/* func_02074930 from children-of-mana/src/auto/func_02074930.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020abe94(s32, M2C_UNK, s32, M2C_UNK);
extern s32 func_020ac32c();
extern M2C_UNK func_020ac36c(s32);
extern M2C_UNK func_020ac3fc(M2C_UNK);
extern M2C_UNK func_020afcf8(void *);
extern M2C_UNK func_020afd10(void *);
extern M2C_UNK func_020a06c8(void *);
void func_020a06fc(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_020abe94((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_020afd10(arg0 + 8);
        func_020afcf8(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_020ac32c();
        func_020ac3fc(1);
        func_020ac36c(temp_r5);
    }
    func_020a06c8(arg0);
}
