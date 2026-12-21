/* compiler: 1.2/sp2p3  */
/* func_0200923c from code-lyoko/src/auto/func_0200923c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207a958(s32);
extern M2C_UNK func_0207af80(void *, M2C_UNK (*)(s32));
extern M2C_UNK func_0207b038(void *);
extern s32 data_020c5718;
void func_0207a99c(void *arg0, s32 arg1) {
    if (data_020c5718 != 0) {
        func_0207af80(arg0, func_0207a958);
        (*(s32 *) ((s8 *) (arg0) + (4)))    = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0)))    = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) | 0x80);
        (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
        func_0207b038(arg0);
        return;
    }
    func_0207a958(arg1);
}
