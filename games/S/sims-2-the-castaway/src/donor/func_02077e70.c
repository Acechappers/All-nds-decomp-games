/* compiler: 2.0/sp1p5  */
/* func_0208f960 from spyro-shadow-legacy/src/auto/func_0208f960.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
void func_02077e70(s32 arg0) {
    *(u16 *) 0x04000004 = (*(u16 *) 0x04000004 & 0x3F) | ((u8) arg0 << 8) | ((s32) (arg0 & 0x100) >> 1);
}
