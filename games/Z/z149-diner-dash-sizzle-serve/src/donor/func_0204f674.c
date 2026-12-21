/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205e9b4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0205e9b4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned long long u64;
typedef struct {
    u32 w[2];
} Pair;
extern void func_0204f4f4(u64 *r, Pair a, Pair b, u32 e);
u64 func_0204f674(u32 param_1, u32 param_2, u32 param_3) {
    Pair p;
    u64 local;
    p.w[0] = param_1;
    p.w[1] = param_2;
    func_0204f4f4(&local, p, p, param_3);
    return local;
}
