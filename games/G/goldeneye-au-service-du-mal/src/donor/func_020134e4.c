/* compiler: 1.2/sp2p3 -O4,s -lang c99 -inline on,noauto */
/* func_020134e4 from goldeneye-rogue-agent/src/donor/func_020134e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
extern BOOL func_02013c14(u32 mask);
typedef struct IsdBusState {
    u16 exmemcnt;
    u16 sharedWord;
    u16 active;
} IsdBusState;
extern void func_020134e4(IsdBusState *saved);
typedef volatile u16 vu16;
void func_020134e4(IsdBusState *saved) {
    u16 exmemcnt = (*(vu16 *) 0x04000204);

    saved->exmemcnt        = exmemcnt;
    (*(vu16 *) 0x04000204) = (exmemcnt & 0xffe3) | 0xf;
    if (func_02013c14(1)) {
        saved->active          = 1;
        saved->sharedWord      = (*(vu16 *) 0x027fff72);
        (*(vu16 *) 0x09fe2ffe) = 0x20;
        (*(vu16 *) 0x027fff72) = 0x20;
    }
}
