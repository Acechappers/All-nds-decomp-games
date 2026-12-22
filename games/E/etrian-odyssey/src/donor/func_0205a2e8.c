/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk11fc20_Unk_11fc94 from https://github.com/watamelonman/smtsj-decomp src/game/unit_0211fc20.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef struct Unk11fc20Work {
    s32 state;
    u32 unknown04[3];
    u32 unknown10;
    u32 unknown14;
    s32 unknown18;
    s32 unknown1c;
    u32 unknown20[2];
    s32 unknown28;
    u32 unknown2c[5];
    s32 unknown40;
    s32 unknown44;
} Unk11fc20Work;
extern Unk11fc20Work *data_020f0cdc;
u32 func_0205a2e8(void) {
    if (data_020f0cdc == 0) {
        return 0;
    }
    return data_020f0cdc->unknown10;
}
