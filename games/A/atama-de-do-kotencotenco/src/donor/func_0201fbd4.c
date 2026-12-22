/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk0f8448_Unk_0f8468 from https://github.com/watamelonman/smtsj-decomp src/game/unit_020f8448.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;
typedef struct Unk0f8448Work Unk0f8448Work;
typedef void (*Unk0f8448Fn)(Unk0f8448Work *work);
typedef struct Unk0f8448Entry {
    u32 unk_0000;
    u8 pad_0004[0x8];
} Unk0f8448Entry;
struct Unk0f8448Work {
    u32 unk_0000;
    u32 unk_0004;
    s32 unk_0008;
    u8 pad_000c[0x4];
    s32 unk_0010;
    u8 pad_0014[0x8];
    Unk0f8448Entry unk_001c[6];
    u32 unk_0064[0xC];
    Unk0f8448Fn unk_0094;
};
extern int func_0201fbd4(Unk0f8448Work *work);
int func_0201fbd4(Unk0f8448Work *work) {
    return work->unk_0010 - work->unk_0008;
}
