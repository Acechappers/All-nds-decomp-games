/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_ROMFAT_OpenFileFast from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * eu/libs/nitro/fs/calls/FSi_ROMFAT_OpenFileFast.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef struct RomFileProperty {
    u32 ownId;
    u32 top;
    u32 bottom;
    u32 pos;
} RomFileProperty;
typedef struct RomFile {
    struct RomFile *next;
    RomFileProperty *userdata;
    void *arc;
    u32 stat;
    u8 pad_10[0x10];
    RomFileProperty prop;
    void *openArc;
    u32 openFileId;
} RomFile;
extern int func_02008e18(RomFile *file, int command, BOOL blocking);
int func_020091c0(void *arc, RomFile *file, u32 fileId, u32 mode) {
    int result;

    file->openFileId = fileId;
    file->openArc    = arc;
    result           = func_02008e18(file, 6, 1);
    if (result != 0) {
        return result;
    }
    file->stat |= 0x10;
    file->stat &= ~0x20;
    file->userdata = &file->prop;
    file->arc      = arc;
    return result;
}
