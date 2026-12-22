/* compiler: 1.2/sp3  */
/* func_020580c0 from club-house-games/src/auto/func_020580c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_0202489c(void *, void *);
extern void func_02024874(void *, void *);
extern void func_020243a0(void *, void *);
void func_020242d8(u8 *heap, u8 *obj) {
    u32 region[3];
    u8 *info = heap + 0x24;
    u8 *blk  = obj - 0x10;
    func_0202489c(region, blk);
    func_02024874(info + 8, blk);
    func_020243a0(info, region);
}
