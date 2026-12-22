/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MenuEquip_CompareItemIds from https://github.com/Yotona/twewy src/Interface/Menu/MenuEquipData.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef int s32;
s32 func_020625b4(u16 *a, u16 *b) {
    return *a - *b;
}
