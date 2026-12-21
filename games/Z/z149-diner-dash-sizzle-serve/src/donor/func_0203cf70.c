/* compiler: 1.2/sp2p3  */
/* func_02074930 from children-of-mana/src/auto/func_02074930.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0204597c(s32, M2C_UNK, s32, M2C_UNK);
extern s32 func_02045e00();
extern M2C_UNK func_02045e40(s32);
extern M2C_UNK func_02045ed0(M2C_UNK);
extern M2C_UNK func_02049660(void *);
extern M2C_UNK func_02049678(void *);
extern M2C_UNK func_0203cf3c(void *);
void func_0203cf70(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_0204597c((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_02049678(arg0 + 8);
        func_02049660(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_02045e00();
        func_02045ed0(1);
        func_02045e40(temp_r5);
    }
    func_0203cf3c(arg0);
}
