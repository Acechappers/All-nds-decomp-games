/* compiler: 2.0/sp1p5  */
/* func_02034cb8 from blue-dragon-awakened-shadow/src/auto/func_02034cb8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004a98(M2C_UNK *);
extern M2C_UNK func_02004b1c(M2C_UNK *);
extern M2C_UNK func_0201d538(void *);
extern M2C_UNK func_0201f9d4(void *);
extern M2C_UNK data_02102550;
extern M2C_UNK data_02102bc8;
void func_0201f93c(void *arg0) {
    func_02004a98(&data_02102bc8);
    if ((*(s32 *) ((s8 *) (&data_02102550) + (4))) != 0) {
        func_02004a98((*(s32 *) ((s8 *) (&data_02102550) + (4))) + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_0201d538(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x170)))(arg0);
    }
    func_0201f9d4(arg0);
    func_02004b1c(&data_02102bc8);
    if ((*(s32 *) ((s8 *) (&data_02102550) + (4))) == 0) {
        return;
    }
    func_02004b1c((*(s32 *) ((s8 *) (&data_02102550) + (4))) + 0x4C8);
}
