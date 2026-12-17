/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_InitOverlay from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/fs/auto/FSi_InitOverlay.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef struct Registration Registration;
typedef struct {
    Registration *id;
    s32 unk_04;
    u32 unk_08;
    s32 unk_0c;
    u32 unk_10;
    void *unk_14;
    u32 unk_18;
} SyncGlobal;
extern SyncGlobal data_0217fce0;
extern u8 data_02095d40[];
extern u8 data_020c991c[];
extern u16 func_02089f88(void);
extern Registration *func_020835cc(void *context, char *name);
void func_0208416c(void) {
    u16 mode = func_02089f88();

    if (mode == 2) {
        data_0217fce0.unk_04 = -1;
        data_0217fce0.unk_08 = 0;
        data_0217fce0.unk_0c = -1;
        data_0217fce0.unk_10 = 0;
    } else {
        data_0217fce0.unk_04 = 0;
        data_0217fce0.unk_08 = 0;
        data_0217fce0.unk_0c = 0;
        data_0217fce0.unk_10 = 0;
    }
    data_0217fce0.unk_14 = data_02095d40;
    data_0217fce0.unk_18 = 0x40;
    data_0217fce0.id     = func_020835cc(data_020c991c, (char *) 3);
}
