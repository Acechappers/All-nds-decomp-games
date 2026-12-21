/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020776d4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020776d4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u32 vu32;
typedef struct L {
    u32 count;
    u32 data[1];
} L;
extern L *data_020e9230;
extern vu32 data_020e9234;
extern void func_02095f98(void);
extern void func_02095fb0(void);
extern void func_02007a80(u32 *a, u32 *b, s32 n);
extern void func_02007a1c(u32 *a, u32 *b, s32 n);
void func_02095ddc(u32 param_1, u32 *param_2, s32 param_3) {
    L *l;
    u32 *b;
    u32 old;
    u32 c;

    l = data_020e9230;
    if (l == 0) {
        goto nullcase;
    }
    if (data_020e9234 == 0) {
        goto after;
    }
    old = l->count;
    if (old + 1 + param_3 > 0xc0) {
        goto after;
    }
    l->count                 = old + 1;
    data_020e9230->data[old] = param_1;
    if (param_3 == 0) {
        return;
    }
    b = (u32 *) data_020e9230;
    c = *b++;
    func_02007a80(param_2, b + c, param_3 << 2);
    data_020e9230->count = data_020e9230->count + param_3;
    return;
after:
    if (l->count != 0) {
        func_02095fb0();
    } else {
        if (data_020e9234 != 0) {
            func_02095f98();
        }
    }
    goto tail;
nullcase:
    if (data_020e9234 != 0) {
        func_02095f98();
    }
tail:
    *(u32 *) 0x04000400 = param_1;
    func_02007a1c(param_2, (u32 *) 0x04000400, param_3 << 2);
}
