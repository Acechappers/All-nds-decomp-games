/* compiler: 1.2/sp2p3  */
/* func_0203d8c0 from code-lyoko/src/auto/func_0203d8c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209e134();
extern M2C_UNK func_0209e214();
extern M2C_UNK func_0209e36c();
extern s32 data_020d51d4;
extern M2C_UNK data_020d5a60;
void func_0209e25c(void *arg0) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_0209e214(arg0);
    (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x164)))(arg0);
    func_0209e134(&data_020d5a60, arg0);
    if (data_020d51d4 != 0) {
        func_0209e134(data_020d51d4 + 0x4E0, arg0);
    }
    func_0209e36c(arg0);
}
