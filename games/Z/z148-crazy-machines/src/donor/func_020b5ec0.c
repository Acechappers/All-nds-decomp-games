/* compiler: 2.0/sp1p5  */
/* func_020d2168 from luminous-arc-2/src/auto/func_020d2168.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b5e00(M2C_UNK);
extern M2C_UNK func_020b5e64();
extern s32 func_020b5f24();
extern s32 func_020b5fc0();
extern M2C_UNK data_0210ac20;
void func_020b5ec0(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) != 0) {
        func_020b5e64();
        func_020b5e00(9);
        return;
    }
    if ((*(s32 *) ((s8 *) (&data_0210ac20) + (0x18))) != 0) {
        if (func_020b5f24() != 0) {
            return;
        }
        func_020b5e00(9);
        return;
    }
    if (func_020b5fc0() != 0) {
        return;
    }
    func_020b5e00(9);
}
