/* compiler: 1.2/b56  */
/* func_0206f638 from goldeneye-rogue-agent/src/auto/func_0206f638.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02010abc();
extern M2C_UNK func_02010ad8(M2C_UNK);
extern M2C_UNK func_0206fa20();
extern M2C_UNK data_027c0000;
void func_0206f7dc(void) {
    func_0206fa20();
    (*(s32 *) ((s8 *) (&data_027c0000) + (0x3FF8))) = (s32) ((*(s32 *) ((s8 *) (&data_027c0000) + (0x3FF8))) | 1);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        if (func_02010abc() != 1) {
            return;
        }
        func_02010ad8(0);
        return;
    }
    if (func_02010abc() != 0) {
        return;
    }
    func_02010ad8(1);
}
