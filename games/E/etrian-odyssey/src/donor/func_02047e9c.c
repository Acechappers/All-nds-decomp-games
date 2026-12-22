/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205f590 from https://github.com/watamelonman/smtsj-decomp libs/unknown/lib_0205f1d8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef struct {
    u32 words[18];
} Unk05f1d8File;
typedef struct {
    u32 archive;
    u32 file;
    u32 offset;
} Unk05f1d8Locator;
extern void func_0200ab4c(Unk05f1d8File *file);
extern int func_0200a84c(Unk05f1d8File *file, u32 archive, u32 fileId);
extern void func_0201d8f0(Unk05f1d8File *file, void *buffer, u32 offset, u32 size);
extern void func_0201d8d4(Unk05f1d8File *file);
u32 func_02047e9c(Unk05f1d8Locator *locator, void *buffer, u32 size) {
    Unk05f1d8File file;

    func_0200ab4c(&file);
    if (func_0200a84c(&file, locator->archive, locator->file) == 0) {
        return 0;
    }
    func_0201d8f0(&file, buffer, locator->offset, size);
    func_0201d8d4(&file);
    return 1;
}
