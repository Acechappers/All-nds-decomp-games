/* compiler: 2.0/sp1p5  */
/* func_02030bb0 from blue-dragon-plus/src/auto/func_02030bb0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201d31c(void *);
extern M2C_UNK func_0201f93c(void *);
extern M2C_UNK func_02004a98(M2C_UNK *);
extern M2C_UNK func_02004b1c(M2C_UNK *);
extern M2C_UNK data_02102550;
extern M2C_UNK data_02102bc8;
void func_0201fc20(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != (*(s32 *) ((s8 *) (arg2) + (0x12C)))) {
        return;
    }
    func_02004a98(&data_02102bc8);
    if ((*(s32 *) ((s8 *) (&data_02102550) + (4))) != 0) {
        func_02004a98((*(s32 *) ((s8 *) (&data_02102550) + (4))) + 0x4C8);
    }
    func_0201f93c(arg2);
    (*(s32 *) ((s8 *) (arg2) + (0x12C))) = 0;
    (*(s32 *) ((s8 *) (arg2) + (0x130))) = 0;
    (*(s8 *) ((s8 *) (arg2) + (0x124)))  = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg2) + (0x120))) > 0) {
        func_0201d31c(arg2);
        (*(s32 *) ((s8 *) (arg2) + (0x120))) = 0;
    }
    func_02004b1c(&data_02102bc8);
    if ((*(s32 *) ((s8 *) (&data_02102550) + (4))) == 0) {
        return;
    }
    func_02004b1c((*(s32 *) ((s8 *) (&data_02102550) + (4))) + 0x4C8);
}
