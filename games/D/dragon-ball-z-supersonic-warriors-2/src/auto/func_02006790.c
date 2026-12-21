/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* IsMapPickListFull from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/ov003_021F25CC.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
s32 func_02002488(s32 unused, u16 *picks);
u8 func_02006790(s32 block, s32 picks) {
    s32 func_02002488();
    u8 full;

    if (func_02002488() == 8) {
        full = 1;
    } else {
        full = 0;
    }
    return full;
}
