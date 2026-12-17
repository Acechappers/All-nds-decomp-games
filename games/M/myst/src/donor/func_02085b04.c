/* compiler: 2.0/sp1p5  */
/* func_0203330c from blue-dragon-plus/src/auto/func_0203330c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
void func_02085b04(s32 arg0) {
    *(u16 *) 0x04000004 = (*(u16 *) 0x04000004 & 0x3F) | (u16) (arg0 << 8) | ((s32) (arg0 & 0x100) >> 1);
}
