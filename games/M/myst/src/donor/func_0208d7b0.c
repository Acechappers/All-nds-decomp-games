/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CTRDG_Enable from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/src/calls/CTRDG_Enable.c (license: MIT), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef volatile u16 vu16;
typedef int BOOL;
typedef struct CTRDGWork {
    vu16 subpInitialized;
    u16 lockID;
} CTRDGWork;
extern struct {
    BOOL enableFlag;
    CTRDGWork work;
} data_02181e1c;
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern BOOL func_0208d500(void);
extern u32 func_020892e0(u32 mask, u32 access);
extern void func_02088a58(void);
extern void func_02088ae8(void);
extern void func_020892a0(u32 regions);
extern void func_020892b0(u32 regions);
extern void func_020892c0(u32 regions);
extern void func_020892d0(u32 regions);
extern void func_020892f4(u32 regions);
extern void func_02089304(u32 regions);
void func_0208d7b0(BOOL enable) {
    int state = _Z20DisableIRQInterruptsv();

    data_02181e1c.enableFlag = enable;

    if (func_0208d500()) {
        u32 access = enable ? (1 << 12) : (5 << 12);
        func_020892e0(0xf << 12, access);
        if (enable) {
            func_02088a58();
            func_02088ae8();
            func_020892b0(8);
            func_020892d0(8);
            func_02089304(8);
        } else {
            func_020892a0(8);
            func_020892c0(8);
            func_020892f4(8);
        }
    }

    _Z20SetIRQInterruptStatei(state);
}
