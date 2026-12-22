/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk0bc1a8_GetHeaderWord from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bc1a8.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
u32 func_02088af4(u8 *p) {
    if (p == 0) {
        return 0xffff;
    }
    return (*(u32 *) ((u8 *) (p) + (-8)));
}
