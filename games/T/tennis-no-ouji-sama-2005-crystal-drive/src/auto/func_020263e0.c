/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Reset_StopAndRequestArm7 from https://github.com/sturmds/advance-wars-dual-strike-decomp
 * src/sdk/os/reset_stop_and_request_arm7.c (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef u32 OSIrqMask;
extern void func_020263cc(void);
extern OSIrqMask func_02024894(OSIrqMask mask);
extern OSIrqMask func_02024948(OSIrqMask mask);
extern int func_02024b04(void);
extern void func_020263e0(u32 parameter);
extern void func_02026488(u32 command);
extern void func_020266c0(u32 dmaNo);
extern u32 func_02024bd4(u16 lockID);
extern void func_020263b4(void);
extern void func_01ff840c(void);
void func_020263e0(u32 parameter) {
    u16 lockID;

    if (*((volatile u16 *) 0x027ffc40) == 2) {
        func_020263cc();
    }
    lockID = func_02024b04();
    while (func_02024bd4(lockID) != 0) {
        func_020263b4();
    }
    func_020266c0(0);
    func_020266c0(1);
    func_020266c0(2);
    func_020266c0(3);
    func_02024948(0x40000);
    func_02024894(~0);
    *((volatile u32 *) 0x027ffc20) = parameter;
    func_02026488(0x10);
    func_01ff840c();
}
