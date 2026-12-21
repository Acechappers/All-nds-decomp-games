/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_DCInvalidateSmart from https://github.com/Project-Holon/aletheia src/game/arm9/card_utility.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef u32 uptr;
extern void func_02088a58(void);
extern void func_02088a8c(void *startAddr, u32 nBytes);
extern void func_02088aa8(void *startAddr, u32 nBytes);
extern void func_02088ae8(void);
extern void func_020819e8(void *buffer, u32 length, u32 threshold);
void func_020819e8(void *buffer, u32 length, u32 threshold) {
    if (length >= threshold) {
        func_02088a58();
    } else {
        u32 mod = (uptr) buffer & 31;

        if (mod) {
            buffer = (u8 *) buffer - mod;
            func_02088aa8(buffer, 32);
            func_02088aa8((u8 *) buffer + length, 32);
            length += 32;
        }
        func_02088a8c(buffer, length);
        func_02088ae8();
    }
}
