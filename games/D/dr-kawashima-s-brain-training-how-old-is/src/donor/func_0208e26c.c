/* compiler: 1.2/sp3  */
/* func_02008238 from heroes-of-mana/src/auto/func_02008238.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
extern void *func_0208e3e4(u32, u32, u32);
void *func_0208e26c(u32 a0, u32 a1, u32 a2) {
    u32 s;
    u32 e;

    e = (a1 + a0) & ~3;
    s = (a0 + 3) & ~3;
    if (s > e || e - s < 0x30) {
        return 0;
    }
    return func_0208e3e4(s, e, a2);
}
