/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02053848 from https://github.com/watamelonman/smtsj-decomp libs/NitroSDK/sdk_020535cc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern int func_0201f764(u32 key);
int func_0201f764(u32 key) {
    if (key == 0x001) {
        return 0;
    }
    if (key == 0x002) {
        return 1;
    }
    if (key == 0x004) {
        return 2;
    }
    if (key == 0x008) {
        return 3;
    }
    if (key == 0x010) {
        return 4;
    }
    if (key == 0x020) {
        return 5;
    }
    if (key == 0x040) {
        return 6;
    }
    if (key == 0x080) {
        return 7;
    }
    if (key == 0x100) {
        return 8;
    }
    if (key == 0x200) {
        return 9;
    }
    if (key == 0x400) {
        return 10;
    }
    if (key == 0x800) {
        return 11;
    }
    return -1;
}
