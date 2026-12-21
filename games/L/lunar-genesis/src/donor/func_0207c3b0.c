/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020293a4 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020293a4.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_02081c04(void);
extern void func_020803a8(u8 *queue);
extern void func_02081c18(u32 bak);
extern s32 func_0207be10(u8 *p_file, u32 command);
extern u32 func_0207c44c(u8 *p_arc);
void func_0207c3b0(u8 *p_file) {
    u8 *p_arc = *(u8 **) (p_file + 8);

    while (p_file) {
        u32 bak     = func_02081c04();
        u32 is_sync = (*(u32 *) (p_file + 0xc) & 4) ? 1 : 0;

        if (is_sync) {
            func_020803a8(p_file + 0x18);
            break;
        } else {
            *(u32 *) (p_file + 0xc) |= 8;
        }

        func_02081c18(bak);

        if (func_0207be10(p_file, *(u32 *) (p_file + 0x10)) == 6) {
            break;
        }

        p_file = (u8 *) func_0207c44c(p_arc);
    }
}
