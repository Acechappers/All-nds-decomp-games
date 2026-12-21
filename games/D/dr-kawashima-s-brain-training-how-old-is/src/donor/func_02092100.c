/* compiler: 1.2/sp3  */
/* func_0205d49c from club-house-games/src/auto/func_0205d49c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_0209207c(void *);
extern void *func_0208d8ac(void *, void *);
extern void func_0208d8c4(void *, void *);
extern s32 func_02006e9c(void);
extern void func_02006eb0(s32);
void func_02092100(void *list, s32 tag) {
    s32 irq;
    void *cur;
    void *next;
    irq = func_02006e9c();
    cur = func_0208d8ac(list, ((void *) 0));
    while (cur != ((void *) 0)) {
        next = func_0208d8ac(list, cur);
        if (*(s32 *) ((u8 *) cur + 8) == tag) {
            func_0208d8c4(list, cur);
            func_0209207c(cur);
        }
        cur = next;
    }
    func_02006eb0(irq);
}
