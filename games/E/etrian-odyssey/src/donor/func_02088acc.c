/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk0bc1a8_SetFlag4Inv from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bc1a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
void func_02088acc(u8 *p, int on) {
    u8 *q;
    if (p == 0) {
        return;
    }
    q = p - 16;
    if (on) {
        (*(u32 *) ((u8 *) (q) + (4))) &= ~4;
    } else {
        (*(u32 *) ((u8 *) (q) + (4))) |= 4;
    }
}
