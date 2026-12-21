/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0203d540 from https://github.com/banatic/acww-decomp src/main/func_0203d540.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_020023b8(void *obj);
extern char data_020b70c8;
typedef struct {
    void *vtable;
    char pad_04[0x1c];
    unsigned int unk_20;
    unsigned int unk_24;
    unsigned int unk_28;
    unsigned int unk_2C;
} UnkStruct_0203d540;
UnkStruct_0203d540 *func_020031d8(UnkStruct_0203d540 *obj) {
    func_020023b8(obj);
    obj->vtable = &data_020b70c8;
    obj->unk_20 = 0;
    obj->unk_24 = 0;
    obj->unk_28 = 0;
    obj->unk_2C = 0;
    return obj;
}
