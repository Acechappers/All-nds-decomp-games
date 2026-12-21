/* compiler: 1.2/sp3  */
/* func_020580c0 from club-house-games/src/auto/func_020580c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern void func_0208e1bc(void *, void *);
extern void func_0208e194(void *, void *);
extern void func_0208dcb8(void *, void *);
void func_0208dbfc(u8 *heap, u8 *obj) {
    u32 region[3];
    u8 *info = heap + 0x24;
    u8 *blk  = obj - 0x10;
    func_0208e1bc(region, blk);
    func_0208e194(info + 8, blk);
    func_0208dcb8(info, region);
}
