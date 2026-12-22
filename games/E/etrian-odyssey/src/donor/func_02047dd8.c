/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205f508 from https://github.com/watamelonman/smtsj-decomp libs/unknown/lib_0205f1d8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef struct {
    u32 archive;
    u32 file;
    u32 offset;
} Unk05f1d8Locator;
extern int func_0200a920(Unk05f1d8Locator *locator, const char *source);
int func_02047dd8(Unk05f1d8Locator *locator, const char *source) {
    if (locator == 0) {
        return 0;
    }
    if (source == 0) {
        return 0;
    }
    locator->offset = 0;
    return func_0200a920(locator, source);
}
