/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205f4b0 from https://github.com/watamelonman/smtsj-decomp libs/unknown/lib_0205f1d8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef struct {
    u32 words[18];
} Unk05f1d8File;
extern int func_0201d8b4(Unk05f1d8File *file, const char *name);
extern void func_0201d8f0(Unk05f1d8File *file, void *buffer, u32 offset, u32 size);
extern void func_0201d8d4(Unk05f1d8File *file);
u32 func_02047d80(const char *name, void *buffer, u32 size) {
    Unk05f1d8File file;

    if (func_0201d8b4(&file, name) == 0) {
        return 0;
    }
    func_0201d8f0(&file, buffer, 0, size);
    func_0201d8d4(&file);
    return 1;
}
