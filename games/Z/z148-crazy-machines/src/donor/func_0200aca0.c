/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_TryToSendPxiDataTillSuccess from https://github.com/Project-Holon/aletheia src/game/arm9/pm.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_0200aa90(u32 result, void *arg);
extern void func_0200aca0(u32 *sendData, int num);
typedef void (*PMCallback)(u32 result, void *arg);
extern void func_020059a8(u32 cycle);
extern void func_0200aa90(u32 result, void *arg);
extern u32 func_0200ac1c(u32 *sendData, int num, u16 *retValue, PMCallback callback, void *arg);
extern void func_0200aca0(u32 *sendData, int num);
void func_0200aa90(u32 result, void *arg);
u32 func_0200ac1c(u32 *sendData, int num, u16 *retValue, PMCallback callback, void *arg);
void func_0200aca0(u32 *sendData, int num) {
    volatile u32 result;

    while (1) {
        result = 0xFFFF0000;
        while (func_0200ac1c(sendData, num, 0, func_0200aa90, (void *) &result) != 0) {
            func_020059a8(0x51D23);
        }
        while (result == 0xFFFF0000) {
            func_020059a8(0x51D23);
        }
        if (result == 0) {
            break;
        }
        func_020059a8(0x51D23);
    }
}
