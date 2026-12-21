/* compiler: 2.0/sp1p5  */
/* func_0202f1c4 from fairy-tail-kardia/src/auto/func_0202f1c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020b5e00(M2C_UNK);
extern void func_020b5e64(M2C_UNK);
extern void func_020b6424(M2C_UNK);
extern M2C_UNK func_0200f078(M2C_UNK);
s32 func_020b63f4(void) {
    s32 temp_r0;

    func_020b5e00(3);
    temp_r0 = func_0200f078((s32) func_020b6424);
    if (temp_r0 == 2) {
        return 1;
    }
    func_020b5e64(temp_r0);
    return 0;
}
