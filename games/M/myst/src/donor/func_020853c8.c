/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FS_LoadArchive from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/fs/calls/FS_LoadArchive.c (license:
 * MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef int (*ArchiveReadFunc)(void *arc, void *dst, u32 pos, u32 size);
typedef int (*ArchiveWriteFunc)(void *arc, const void *src, u32 pos, u32 size);
typedef struct RomFatContext {
    u32 base;
    u32 fat;
    u32 fatSize;
    u32 fnt;
    u32 fntSize;
    u32 fatBackup;
    u32 fntBackup;
    void *loadMemory;
    ArchiveReadFunc readFunc;
    ArchiveWriteFunc writeFunc;
} RomFatContext;
typedef struct RomFatArchive {
    u8 pad_00[0x28];
    RomFatContext context;
} RomFatArchive;
extern int func_02085374(void *arc, void *dst, u32 pos, u32 size);
extern int func_0208539c(void *arc, const void *src, u32 pos, u32 size);
extern BOOL func_02083ba8(RomFatArchive *arc, void *userdata, const void *vtbl, u32 reserved);
extern const void *data_02095db4;
BOOL func_020853c8(RomFatArchive *arc, u32 base, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, ArchiveReadFunc readFunc,
                   ArchiveWriteFunc writeFunc) {
    RomFatContext *context = &arc->context;

    context->base       = base;
    context->fatSize    = fatSize;
    context->fat        = fat;
    context->fatBackup  = fat;
    context->fntSize    = fntSize;
    context->fnt        = fnt;
    context->fntBackup  = fnt;
    context->readFunc   = (readFunc != ((void *) 0)) ? readFunc : func_02085374;
    context->writeFunc  = (writeFunc != ((void *) 0)) ? writeFunc : func_0208539c;
    context->loadMemory = ((void *) 0);
    return func_02083ba8(arc, context, &data_02095db4, 0);
}
