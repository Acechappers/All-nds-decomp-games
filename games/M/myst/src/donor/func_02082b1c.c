/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_CheckPulledOutCore from https://github.com/Project-Holon/aletheia src/game/arm9/card_pullout.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
typedef int BOOL;
typedef u32 OSIntrMode;
extern void func_02082a40(int tag, u32 data, BOOL err);
extern OSIntrMode _Z20DisableIRQInterruptsv(void);
extern OSIntrMode _Z20SetIRQInterruptStatei(OSIntrMode state);
extern void func_02082b1c(u32 id);
void func_02082a40(int tag, u32 data, BOOL err);
void func_02082b1c(u32 id) {
    vu32 iplCardID = *(u32 *) 0x02FFFC00;

    if (id != iplCardID) {
        u32 bak_cpsr = _Z20DisableIRQInterruptsv();

        func_02082a40(14, 0x11, 0);
        (void) _Z20SetIRQInterruptStatei(bak_cpsr);
    }
}
