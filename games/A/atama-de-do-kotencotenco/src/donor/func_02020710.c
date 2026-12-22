/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MANUAL_COMMON_GetEntryCount from https://github.com/Project-Holon/aletheia src/game/ov225/manual_data.c (license: none (MIT
 * = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
struct ManualMenuTable {
    u8 *base0;
    u16 *offsets0;
    u8 *base1;
    u16 *offsets1;
};
extern u16 func_02020710(const char *p);
u16 func_02020710(const char *table) {
    return *((struct ManualMenuTable *) table)->offsets0;
}
