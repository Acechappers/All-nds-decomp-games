/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_DecrementSjisPosition from https://github.com/Project-Holon/aletheia src/game/arm9/fs_file.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int BOOL;
extern int func_02083d44(const char *str, int pos);
static inline BOOL STD_IsSjisLeadByte(u32 c) {
    return ((c ^ 0x20) - 0xA1) < 0x3C;
}
int func_02083d44(const char *str, int pos) {
    int prev = pos - 1;

    while ((prev > 0) && STD_IsSjisLeadByte((u32) str[prev - 1] & 0xFF)) {
        --prev;
    }
    return pos - 1 - ((pos - 1 - prev) & 1);
}
