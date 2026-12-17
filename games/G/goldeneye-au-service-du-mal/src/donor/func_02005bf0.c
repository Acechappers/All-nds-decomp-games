/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020570c4 from children-of-mana/src/auto/func_020570c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef volatile u8 vu8;
typedef struct {
    u16 lcdc;
    u16 bg;
    u16 obj;
    u16 arm7;
    u16 tex;
    u16 texPltt;
    u16 clearImage;
    u16 bgExtPltt;
    u16 objExtPltt;
    u16 subBg;
    u16 subObj;
    u16 subBgExtPltt;
    u16 subObjExtPltt;
} UnkGxVramState;
extern UnkGxVramState data_020bf404;
extern UnkGxVramState data_020bf404;
extern void func_020061e0(u32 lcdc);
void func_02005bf0(s32 objExtPltt) {
    data_020bf404.lcdc       = ~objExtPltt & (data_020bf404.lcdc | data_020bf404.objExtPltt);
    data_020bf404.objExtPltt = objExtPltt;

    switch (objExtPltt) {
        case 0x20:
            (*(u32 *) ((0x04000000) | 0x0)) |= 0x80000000;
            (*(vu8 *) 0x04000245) = 0x85;
            break;
        case 0x40:
            (*(u32 *) ((0x04000000) | 0x0)) |= 0x80000000;
            (*(vu8 *) 0x04000246) = 0x85;
            break;
        case 0x00:
            (*(u32 *) ((0x04000000) | 0x0)) &= ~0x80000000;
            break;
        default:
            break;
    }
    func_020061e0(data_020bf404.lcdc);
}
