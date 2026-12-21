/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_DecrementSjisPositionToSlash from https://github.com/Project-Holon/aletheia src/game/arm9/fs_file.c (license: none (MIT
 * = tooling only)), reused by tools/donor_match.py */
extern int func_02083d44(const char *str, int pos);
extern int func_02083dd4(const char *str, int pos);
int func_02083d44(const char *str, int pos);
int func_02083dd4(const char *str, int pos) {
    for (;;) {
        pos = func_02083d44(str, pos);
        if ((pos < 0) || ((unsigned char) str[pos] == '/') || ((unsigned char) str[pos] == 0x5C)) {
            break;
        }
    }
    return pos;
}
