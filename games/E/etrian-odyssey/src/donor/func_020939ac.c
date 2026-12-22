/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk0fedd4_Alloc from https://github.com/watamelonman/smtsj-decomp src/game/unit_020fedd4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef struct Unk0fedd4Obj {
    u32 unk_00;
    u32 handle;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 state;
    s32 unk_18;
    u32 unk_1c;
    u32 unk_20;
} Unk0fedd4Obj;
extern Unk0fedd4Obj *data_020f2b84;
extern Unk0fedd4Obj *func_02093500(u32 arg);
void func_020939ac(u32 a) {
    if (data_020f2b84 != 0) {
        return;
    }
    data_020f2b84 = func_02093500(a);
}
Unk0fedd4Obj *func_02093500(u32 arg);
