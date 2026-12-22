/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02056544 from children-of-mana/src/auto/func_02056544.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern u16 data_020342c0;
extern u16 data_02035284;
extern u16 data_020342c0;
extern u16 data_02035284;
void func_020014f4(void) {
    data_020342c0 = 1;
    if (data_02035284 != 0) {
        (*(u32 *) ((0x04000000) | 0x0)) = ((*(u32 *) ((0x04000000) | 0x0)) & ~0x30000) | (data_02035284 << 16);
    } else {
        (*(u32 *) ((0x04000000) | 0x0)) |= 0x10000;
    }
}
