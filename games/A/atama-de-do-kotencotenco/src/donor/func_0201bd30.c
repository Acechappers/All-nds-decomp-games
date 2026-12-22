/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* BG_SYS_GetGraphics from https://github.com/Project-Holon/aletheia src/game/arm9/bg_sys.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
extern void *func_0201bd30(u32 channel);
extern void *func_02002ce0(void);
extern void *func_02002cc0(void);
extern void *func_02002c8c(void);
extern void *func_02002c6c(void);
extern void *func_02002be0(void);
extern void *func_02002b60(void);
extern void *func_02002ad4(void);
extern void *func_02002a54(void);
extern void *func_0201bd30(u32 channel);
void *func_0201bd30(u32 channel) {
    switch (channel) {
        case 0:
            return func_02002ce0();
        case 1:
            return func_02002c8c();
        case 2:
            return func_02002be0();
        case 3:
            return func_02002ad4();
        case 4:
            return func_02002cc0();
        case 5:
            return func_02002c6c();
        case 6:
            return func_02002b60();
        case 7:
            return func_02002a54();
        default:
            return 0;
    }
}
