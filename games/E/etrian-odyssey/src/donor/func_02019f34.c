/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk05b540_Unk_05b7c0 from https://github.com/watamelonman/smtsj-decomp src/game/unit_0205b540.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct Stack {
    u32 entries[256];
    volatile u32 count;
    u32 first;
    u32 second;
    u8 pad40c[0x800];
    u32 initial_first;
    u32 initial_second;
    u32 base;
} Stack;
extern Stack data_020e9850;
u32 func_02019f34(void) {
    return data_020e9850.count;
}
