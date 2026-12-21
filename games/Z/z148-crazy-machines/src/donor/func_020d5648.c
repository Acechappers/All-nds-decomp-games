/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GF_PANIC_SetHandlers from https://github.com/Project-Holon/aletheia src/game/arm9/gf_panic.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef void (*PanicHookFunc)(void);
struct PanicHandlers {
    u32 die_func;
    u32 print_func;
    u32 init_func;
    PanicHookFunc fail_hook;
};
extern void func_020d5648(u32 initFunc, u32 printFunc, u32 dieFunc);
extern struct PanicHandlers data_021974bc;
void func_020d5648(u32 initFunc, u32 printFunc, u32 dieFunc) {
    data_021974bc.init_func  = initFunc;
    data_021974bc.print_func = printFunc;
    data_021974bc.die_func   = dieFunc;
}
