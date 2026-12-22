/* compiler: 1.2/sp3  */
/* func_0208e26c from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208e26c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
extern void *func_02024b90(u32, u32, u32);
void *func_02024a34(u32 a0, u32 a1, u32 a2) {
    u32 s;
    u32 e;

    e = (a1 + a0) & ~3;
    s = (a0 + 3) & ~3;
    if (s > e || e - s < 0x30) {
        return 0;
    }
    return func_02024b90(s, e, a2);
}
