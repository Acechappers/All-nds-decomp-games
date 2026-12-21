/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020babb4 from https://github.com/watamelonman/smtsj-decomp libs/unknown/lib_020ba90c.c (license: none), reused by
 * tools/donor_match.py */
typedef signed int s32;
typedef struct Unk020ba90cState {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Unk020ba90cState;
Unk020ba90cState *func_0202aec4(void);
void func_0202cc30(void) {
    func_0202aec4()->unk_0c = 1;
}
