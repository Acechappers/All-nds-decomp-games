/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02081004 from https://github.com/ReGame-Labs/dwds_decomp src/battle/battle_state.c (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern void func_0201a094(s32 index, u8 value);
extern u8 data_020bf225[];
extern s32 (*data_021366b8[])(void);
extern s32 (*data_02136694[])(void);
void func_0201a094(s32 index, u8 value) {
    data_020bf225[index] = value;
}
