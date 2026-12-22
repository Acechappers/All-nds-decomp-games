/* compiler: 1.2/sp2p3  */
/* func_0203d8c0 from code-lyoko/src/auto/func_0203d8c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202279c();
extern M2C_UNK func_02022810();
extern M2C_UNK func_02022968();
extern s32 data_020ebd60;
extern M2C_UNK data_020ec250;
void func_02022858(void *arg0) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_02022810(arg0);
    (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x164)))(arg0);
    func_0202279c(&data_020ec250, arg0);
    if (data_020ebd60 != 0) {
        func_0202279c(data_020ebd60 + 0x4E0, arg0);
    }
    func_02022968(arg0);
}
