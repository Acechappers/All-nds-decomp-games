/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020537dc from https://github.com/watamelonman/smtsj-decomp libs/NitroSDK/sdk_020535cc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
extern int func_0201f6f8(int device, u32 mask);
typedef struct Unk020535ccInput {
    u16 held;
    u16 complemented;
    u16 pressed;
    u16 released;
    u16 previous;
    u16 repeated;
    u16 repeating;
    u16 delay[12];
    u16 interval[12];
    u16 counter[12];
} Unk020535ccInput;
extern Unk020535ccInput data_020eb100[5];
int func_0201f6f8(int device, u32 mask) {
    int bits = ((Unk020535ccInput *) ((u32) data_020eb100 + device * sizeof(Unk020535ccInput)))->complemented;
    bits &= mask;
    return bits != 0;
}
