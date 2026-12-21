/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FS_CancelFile from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/fs/calls/FS_CancelFile.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef struct Archive {
    u8 pad_00[0x14];
    u32 flag;
} Archive;
typedef struct File {
    u8 pad_00[8];
    Archive *arc;
    u32 stat;
} File;
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
static inline BOOL IsFileBusy(volatile const File *file) {
    return (file->stat & 1) ? 1 : 0;
}
void func_02083e74(File *file) {
    int state = _Z20DisableIRQInterruptsv();

    if (IsFileBusy(file)) {
        file->stat |= 2;
        file->arc->flag |= 0x20;
    }
    _Z20SetIRQInterruptStatei(state);
}
