/* compiler: 1.2/sp2p3  */
/* func_0213ca24 from harvest-moon-ds/src/auto/func_0213ca24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209ed7c();
extern M2C_UNK func_020a9c94();
extern M2C_UNK func_020a9b10();
extern M2C_UNK func_020aa65c();
extern M2C_UNK func_020a286c;
void func_020a37d8(void *arg0, s32 arg1) {
    func_020a9c94(arg0, &func_020a286c, arg0, arg0 + 0x494, 0x400, arg1);
    func_0209ed7c(arg0 + 0x4AC, 0);
    func_020aa65c(arg0 + 0x498);
    (*(s16 *) ((s8 *) (arg0) + (0x494))) = 0;
    func_020a9b10(arg0);
}
