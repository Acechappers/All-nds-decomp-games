/* compiler: 2.0/sp1p5  */
/* func_02034cb8 from blue-dragon-awakened-shadow/src/auto/func_02034cb8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020063d4(M2C_UNK *);
extern M2C_UNK func_02006458(M2C_UNK *);
extern M2C_UNK func_02020514(void *);
extern M2C_UNK func_02022a80(void *);
extern M2C_UNK data_020ed8f0;
extern M2C_UNK data_020edf68;
void func_020229e8(void *arg0) {
    func_020063d4(&data_020edf68);
    if ((*(s32 *) ((s8 *) (&data_020ed8f0) + (4))) != 0) {
        func_020063d4((*(s32 *) ((s8 *) (&data_020ed8f0) + (4))) + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_02020514(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x170)))(arg0);
    }
    func_02022a80(arg0);
    func_02006458(&data_020edf68);
    if ((*(s32 *) ((s8 *) (&data_020ed8f0) + (4))) == 0) {
        return;
    }
    func_02006458((*(s32 *) ((s8 *) (&data_020ed8f0) + (4))) + 0x4C8);
}
