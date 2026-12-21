/* compiler: 1.2/sp2p3  */
/* func_020641c4 from children-of-mana/src/auto/func_020641c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aa6c0(s32, M2C_UNK);
extern M2C_UNK func_020ac054();
extern M2C_UNK func_020ac068();
void func_020acb74(s32 arg0, s32 arg1, s32 arg2) {
    func_020ac068();
    (*(s32 *) ((s8 *) ((arg0 + (arg1 * 4))) + (0x3C))) = arg2;
    func_020aa6c0(arg0 + 0x3C + (arg1 * 4), 4);
    func_020ac054();
}
