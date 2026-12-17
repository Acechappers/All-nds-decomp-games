/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_ROMFAT_CloseDirectory from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * eu/libs/nitro/fs/auto/FSi_ROMFAT_CloseDirectory.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef struct {
    u8 pad_00[4];
    u32 timer;
    u8 pad_08[4];
    u32 flags;
} EntityState;
int func_020851e0(void *unused, EntityState *state) {
    state->timer = 0;
    state->flags &= ~0x30;
    return 0;
}
