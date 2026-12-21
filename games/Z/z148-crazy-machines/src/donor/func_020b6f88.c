/* compiler: 2.0/sp1p5  */
/* func_020800ec from eyeshield-21/src/auto/func_020800ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b5e64(u16);
extern M2C_UNK func_020b5e00(M2C_UNK);
void func_020b6f88(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) != 0) {
        func_020b5e00(9);
        func_020b5e64((*(u16 *) ((s8 *) (arg0) + (2))));
        return;
    }
    func_020b5e00(1);
}
