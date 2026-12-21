/* compiler: 1.2/sp2p3  */
/* func_0203d92c from code-lyoko/src/auto/func_0203d92c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043dd4();
extern M2C_UNK func_02043e44();
extern M2C_UNK func_0203d064();
extern M2C_UNK func_0203f3c8();
extern s32 data_020e39f0;
extern M2C_UNK data_020e3ec8;
void func_0203f434(void *arg0) {
    func_02043e44(&data_020e3ec8);
    if (data_020e39f0 != 0) {
        func_02043e44(data_020e39f0 + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_0203d064(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x16C)))(arg0);
    }
    func_0203f3c8(arg0);
    func_02043dd4(&data_020e3ec8);
    if (data_020e39f0 == 0) {
        return;
    }
    func_02043dd4(data_020e39f0 + 0x4C8);
}
