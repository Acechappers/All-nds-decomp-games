/* compiler: 1.2/b56  */
/* func_020980c8 from pokemon-dash/src/auto/func_020980c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_02086940(u8 *);
void func_0208866c(u8 *arg0) {
    s32 *q;

    if (*(s32 *) (arg0 + 0x11C) == 0) {
        return;
    }
    q  = (s32 *) (arg0 + 0x11C);
    *q = *q - 1;
    if (*(s32 *) (arg0 + 0x11C) != 0) {
        return;
    }
    func_02086940(arg0);
}
