/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02081f18 from https://github.com/banatic/acww-decomp src/main/func_02081f18.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef struct {
    unsigned char unk_00[0x5c];
    unsigned char unk_5C;
} UnkStruct_02081f18;
extern void func_0201d5d8(void *arg);
extern void func_0201ddac(void *arg);
UnkStruct_02081f18 *func_0201d4b0(UnkStruct_02081f18 *ptr) {
    func_0201d5d8(&ptr->unk_5C);
    func_0201ddac(ptr);
    return ptr;
}
