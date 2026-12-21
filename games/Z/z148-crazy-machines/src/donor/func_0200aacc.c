/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_WaitVBlank from https://github.com/Project-Holon/aletheia src/game/arm9/pm.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_0200aacc(void);
extern void func_0200aacc(void);
static inline u32 OS_GetVBlankCount(void) {
    return *(vu32 *) 0x02FFFC3C;
}
void func_0200aacc(void) {
    vu32 vcount = OS_GetVBlankCount();
    while (vcount == OS_GetVBlankCount()) {
    }
}
