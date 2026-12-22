/* compiler: 2.0/sp1p5  */
/* func_0202f7e8 from heroes-of-mana/src/auto/func_0202f7e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201ddc8(s32);
extern M2C_UNK func_0201aab4(void *, s32, M2C_UNK);
void func_0201aba0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == ((void *) 0)) {
        return;
    }
    if (arg3 != 0) {
        func_0201aab4(arg0, (*(s32 *) ((s8 *) (arg0) + (-4))), arg1);
    }
    func_0201ddc8(arg0 - arg2);
}
