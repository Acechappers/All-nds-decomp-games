/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SetChildWepKey from https://github.com/Yokimitsuro/khrecoded-decomp src/overlays/ov015/calls/SetChildWepKey.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int BOOL;
typedef u16 (*ChildWepKeyGenerator)(u16 *wepKey, void *parentInfo);
typedef struct WirelessHelperState {
    u8 pad_00[0x1c];
    ChildWepKeyGenerator childKeyGenerator;
} WirelessHelperState;
extern WirelessHelperState data_020d1820;
extern u16 data_020d1880[];
extern u8 data_020d1900[];
extern void func_02022490(int state);
extern void func_020224f4(int errorCode);
extern void func_02022f38(void *callbackData);
extern int func_0204ea30(void (*callback)(void *), u16 wepMode, const u16 *wepKey);
BOOL func_02022ed8(void) {
    int result;
    u16 wepMode;

    func_02022490(3);
    wepMode = data_020d1820.childKeyGenerator(data_020d1880, data_020d1900);
    result  = func_0204ea30(func_02022f38, wepMode, data_020d1880);
    if (result == 2) {
        return 1;
    }
    func_020224f4(result);
    func_02022490(9);
    return 0;
}
