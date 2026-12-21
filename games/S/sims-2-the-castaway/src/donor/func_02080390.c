/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204f674 from z149-diner-dash-sizzle-serve/src/donor/func_0204f674.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned long long u64;
typedef struct {
    u32 w[2];
} Pair;
extern void func_0208024c(u64 *r, Pair a, Pair b, u32 e);
u64 func_02080390(u32 param_1, u32 param_2, u32 param_3) {
    Pair p;
    u64 local;
    p.w[0] = param_1;
    p.w[1] = param_2;
    func_0208024c(&local, p, p, param_3);
    return local;
}
