/* compiler: 2.0/sp1p5  */
/* func_0202ba2c from heroes-of-mana/src/auto/func_0202ba2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0203476c;
extern void func_0201039c(void *arg0);
extern void func_0201ddac(void *arg0);
void *func_02016614(u8 *param_1) {
    s32 n;
    u32 off;
    u8 *arr;

    *(u32 *) param_1 = (u32) &data_0203476c;
    n                = *(s32 *) (param_1 + 0x8);
    if (n != 0) {
        off = n * 8;
        do {
            arr = *(u8 **) (param_1 + 0x4);
            off = off - 8;
            n   = n - 1;
            ((void (*)(s32, void *, u32))(*(u32 *) (arr + off)))(0, param_1, *(u32 *) (arr + off + 4));
        } while (n != 0);
    }
    func_0201039c(*(void **) (param_1 + 0x18));
    func_0201039c(*(void **) (param_1 + 0x10));
    func_0201039c(*(void **) (param_1 + 0x4));
    func_0201ddac(param_1);
    return param_1;
}
