/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020538dc from https://github.com/watamelonman/smtsj-decomp libs/NitroSDK/sdk_020535cc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
extern int func_0201f764(u32 key);
extern int func_0201f7f8(u8 device, u16 key, u16 delay, u16 interval);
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
int func_0201f764(u32 key);
int func_0201f7f8(u8 device, u16 key, u16 delay, u16 interval) {
    Unk020535ccInput *input = &data_020eb100[device];
    int index               = func_0201f764(key);

    if (index == -1) {
        return 0;
    }
    input->delay[index]    = delay;
    input->interval[index] = interval;
    return 1;
}
