/* compiler: 2.0/sp1p5  */
/* func_02030bb0 from blue-dragon-plus/src/auto/func_02030bb0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020202f8(void *);
extern M2C_UNK func_020229e8(void *);
extern M2C_UNK func_020063d4(M2C_UNK *);
extern M2C_UNK func_02006458(M2C_UNK *);
extern M2C_UNK data_020ed8f0;
extern M2C_UNK data_020edf68;
void func_02022ccc(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != (*(s32 *) ((s8 *) (arg2) + (0x12C)))) {
        return;
    }
    func_020063d4(&data_020edf68);
    if ((*(s32 *) ((s8 *) (&data_020ed8f0) + (4))) != 0) {
        func_020063d4((*(s32 *) ((s8 *) (&data_020ed8f0) + (4))) + 0x4C8);
    }
    func_020229e8(arg2);
    (*(s32 *) ((s8 *) (arg2) + (0x12C))) = 0;
    (*(s32 *) ((s8 *) (arg2) + (0x130))) = 0;
    (*(s8 *) ((s8 *) (arg2) + (0x124)))  = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg2) + (0x120))) > 0) {
        func_020202f8(arg2);
        (*(s32 *) ((s8 *) (arg2) + (0x120))) = 0;
    }
    func_02006458(&data_020edf68);
    if ((*(s32 *) ((s8 *) (&data_020ed8f0) + (4))) == 0) {
        return;
    }
    func_02006458((*(s32 *) ((s8 *) (&data_020ed8f0) + (4))) + 0x4C8);
}
