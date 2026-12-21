/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_IncrementSjisPositionToSlash from https://github.com/Project-Holon/aletheia src/game/arm9/fs_file.c (license: none (MIT
 * = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int BOOL;
extern int func_02083d84(const char *str, int pos);
static inline BOOL FSi_IsSlash(u32 c) {
    return (c == '/') || (c == 0x5C);
}
static inline BOOL STD_IsSjisLeadByte(u32 c) {
    return ((c ^ 0x20) - 0xA1) < 0x3C;
}
int func_02083d84(const char *str, int pos) {
    while ((str[pos] != '\0') && !FSi_IsSlash((u8) str[pos])) {
        pos = pos + 1 + STD_IsSjisLeadByte((u32) str[pos] & 0xFF);
    }
    return pos;
}
