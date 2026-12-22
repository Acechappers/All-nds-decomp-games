/* compiler: 1.2/sp3  */
/* func_0205d49c from club-house-games/src/auto/func_0205d49c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_02023ae0(void *);
extern void *func_02023fb0(void *, void *);
extern void func_02023fc8(void *, void *);
extern s32 func_02007c50(void);
extern void func_02007c64(s32);
void func_02023b14(void *list, s32 tag) {
    s32 irq;
    void *cur;
    void *next;
    irq = func_02007c50();
    cur = func_02023fb0(list, ((void *) 0));
    while (cur != ((void *) 0)) {
        next = func_02023fb0(list, cur);
        if (*(s32 *) ((u8 *) cur + 8) == tag) {
            func_02023fc8(list, cur);
            func_02023ae0(cur);
        }
        cur = next;
    }
    func_02007c64(irq);
}
