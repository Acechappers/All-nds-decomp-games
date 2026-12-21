/* compiler: 2.0/sp1p5  */
/* func_0202fb84 from fairy-tail-kardia/src/auto/func_0202fb84.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020b5e00(M2C_UNK);
extern void func_020b5e64(M2C_UNK);
extern M2C_UNK func_020b6ef8(void);
extern void func_020b7858(void);
void func_020b6ec4(s32 arg0) {
    u16 temp_r0;

    temp_r0 = (*(u16 *) ((s8 *) (arg0) + (2)));
    if (temp_r0 != 0) {
        func_020b5e64((s32) temp_r0);
        func_020b7858();
        return;
    }
    if (func_020b6ef8() != 0) {
        return;
    }
    func_020b5e00(9);
}
