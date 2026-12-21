/* compiler: 1.2/b56  */
/* func_02095a28 from pokemon-dash/src/auto/func_02095a28.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208586c(void *, s32, void *, s32, s32);
void *func_02085cb4(void *arg0, s32 arg1, s32 arg2) {
    s32 *t;
    t = (s32 *) ((char *) arg0 + 0x24);
    func_0208586c(arg0, 0x46524D48, t + 3, arg1, arg2);
    t[0] = *(s32 *) ((char *) arg0 + 0x18);
    t[1] = *(s32 *) ((char *) arg0 + 0x1C);
    t[2] = 0;
    return arg0;
}
