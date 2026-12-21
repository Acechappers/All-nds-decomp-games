/* compiler: 2.0/sp1p5  */
/* func_02030a64 from blue-dragon-plus/src/auto/func_02030a64.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02020a2c(void *, M2C_UNK);
extern M2C_UNK func_02004290(void *, M2C_UNK *, void *, s32, s32, s32);
extern M2C_UNK func_02004568(void *);
extern M2C_UNK func_02004a80(void *);
extern M2C_UNK func_020208f8;
void func_0201fa94(void *arg0, s32 arg1) {
    func_02004290(arg0, &func_020208f8, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02020a2c(arg0 + 0x4E0, 0);
    func_02004a80(arg0 + 0x4C8);
    (*(s32 *) ((s8 *) (arg0) + (0x4C4))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x4C0))) = 0;
    func_02004568(arg0);
}
