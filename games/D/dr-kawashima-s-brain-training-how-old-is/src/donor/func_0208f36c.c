/* compiler: 1.2/sp3  */
/* func_0205af48 from club-house-games/src/auto/func_0205af48.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
extern u8 data_020e4aa8[];
extern u8 data_020e4a9c[];
extern u8 data_020e4ab4[];
extern u8 data_020e4ef4[];
extern void func_0208da88(void *, s16);
extern void func_0208d9fc(void *, void *);
void func_0208f36c(void) {
    s32 i;
    u8 *p;
    func_0208da88(data_020e4aa8, 0x14);
    func_0208da88(data_020e4a9c, 0x14);
    p = data_020e4ab4;
    for (i = 0; i < 0x10; i++) {
        p[0x2c] = 0;
        p[0x3c] = i;
        func_0208d9fc(data_020e4a9c, p);
        p += 0x44;
    }
    p = data_020e4ef4;
    for (i = 0; i < 0x20; i++) {
        func_0208da88(p, 0xc);
        func_0208da88(p + 0xc, 0);
        p[0x20]             = 0x7f;
        *(s32 *) (p + 0x18) = 1;
        *(s32 *) (p + 0x1c) = 0;
        p += 0x24;
    }
}
