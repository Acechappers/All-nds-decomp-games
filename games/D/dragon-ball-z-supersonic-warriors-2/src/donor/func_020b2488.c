/* compiler: 1.2/sp2p3  */
/* func_02051c6c from children-of-mana/src/auto/func_02051c6c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern u8 data_020dce60;
extern void func_020a9b10(void *);
void func_020b2488(s32 a, s32 b, s32 c) {
    u8 *r2;

    if (a != 0xB) {
        return;
    }
    if (c == 0) {
        return;
    }
    r2 = (u8 *) &data_020dce60;
    *(u32 *) (r2 + 0xE0) &= ~0x20;
    func_020a9b10(*(void **) (r2 + 0xD4));
}
