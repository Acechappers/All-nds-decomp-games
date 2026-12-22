/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02013c2c from code-lyoko/src/auto/func_02013c2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern u32 func_02006988(void);
extern u32 func_0200699c(u32 irq_flag);
extern void func_0200e458(u32 tag, u32 data, BOOL err);
extern void func_0200e360(u32 id);
extern void func_0200e458(u32 tag, u32 data, BOOL err);
void func_0200e360(u32 id) {
    vu32 boot_id = *(u32 *) ((*(u16 *) 0x027FFC10 == 0) ? 0x027FF800 : 0x027FFC00);
    if (id != boot_id) {
        u32 prevIRQState = func_02006988();
        func_0200e458(14, 17, 0);
        func_0200699c(prevIRQState);
    }
}
