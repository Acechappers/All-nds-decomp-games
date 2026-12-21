/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020564d0 from children-of-mana/src/auto/func_020564d0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern u16 data_020abed8;
extern u16 data_0213c5a8;
extern u16 data_020abed8;
extern u16 data_0213c5a8;
void func_0207d210(u32 dispMode, u32 bgMode, u32 bg0_2d3d) {
    u32 cnt = (*(u32 *) ((0x04000000) | 0x0));

    data_0213c5a8 = dispMode;
    if (!data_020abed8) {
        dispMode = 0;
    }
    (*(u32 *) ((0x04000000) | 0x0)) = (cnt & ~0xf000f) | (dispMode << 16) | bgMode | (bg0_2d3d << 3);
    if (data_0213c5a8 == 0) {
        data_020abed8 = 0;
    }
}
