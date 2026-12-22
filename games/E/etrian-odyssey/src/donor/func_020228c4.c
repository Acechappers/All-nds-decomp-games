/* compiler: 1.2/sp2p3  */
/* func_0203d92c from code-lyoko/src/auto/func_0203d92c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020059b0();
extern M2C_UNK func_02005a20();
extern M2C_UNK func_02020b78();
extern M2C_UNK func_02022858();
extern s32 data_020ebd60;
extern M2C_UNK data_020ec238;
void func_020228c4(void *arg0) {
    func_02005a20(&data_020ec238);
    if (data_020ebd60 != 0) {
        func_02005a20(data_020ebd60 + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_02020b78(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x16C)))(arg0);
    }
    func_02022858(arg0);
    func_020059b0(&data_020ec238);
    if (data_020ebd60 == 0) {
        return;
    }
    func_020059b0(data_020ebd60 + 0x4C8);
}
