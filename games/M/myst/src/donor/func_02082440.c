/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_RefreshRomCore from https://github.com/Project-Holon/aletheia src/game/arm9/card_rom.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_02082264(u32 command, u32 offset);
extern void func_02082440(void);
extern void func_02082264(u32 command, u32 offset);
extern void func_02082440(void);
void func_02082264(u32 command, u32 offset);
void func_02082440(void) {
    func_02082264(0xB5, 0);
    (*(vu32 *) 0x040001A4) = (u32) (((*(vu32 *) 0x02FFFAE0) & ~0x07000000) | 0xA0000000) & ~0x1FFF;
    while (((*(vu32 *) 0x040001A4) & 0x80000000) != 0) {
    }
}
