/* compiler: 1.2/sp2p3  */
/* _Z19GetInterruptHandlerj from dr-kawashima-s-brain-training-how-old-is/src/auto/_Z19GetInterruptHandlerj.c (same code in
 * another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern u8 data_020e533c;
extern s32 data_027e0000;
s32 func_02004788(u32 arg0) {
    s32 i;
    s32 *p;
    u32 x;

    x = arg0;
    p = &data_027e0000;
    i = 0;
loop:
    if (x & 1) {
        if ((i >= 8) && (i <= 0xB)) {
            return *(s32 *) ((u8 *) &data_020e533c + (i - 8) * 0xC);
        }
        if ((i >= 3) && (i <= 6)) {
            return *(s32 *) ((u8 *) &data_020e533c + (i + 1) * 0xC);
        }
        return *p;
    }
    i += 1;
    x = x >> 1;
    p += 1;
    if (i >= 0x16) {
        return 0;
    }
    goto loop;
}
