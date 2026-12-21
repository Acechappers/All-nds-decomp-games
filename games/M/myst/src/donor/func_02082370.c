/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_ReadRomStatusCore from https://github.com/Project-Holon/aletheia src/game/arm9/card_rom.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
extern void func_02082264(u32 command, u32 offset);
extern u32 func_02082370(void);
extern void func_02082264(u32 command, u32 offset);
extern u32 func_02082370(void);
void func_02082264(u32 command, u32 offset);
u32 func_02082370(void) {
    if (((*(vu32 *) 0x02FFFC00) & 0x20000000) == 0) {
        return 0x20;
    }
    func_02082264(0xD6, 0);
    (*(vu32 *) 0x040001A4) = (u32) (((*(vu32 *) 0x02FFFAE0) & ~0x07000000) | 0xA7000000) & ~0x1FFF;
    while (((*(vu32 *) 0x040001A4) & 0x00800000) == 0) {
    }
    return (*(vu32 *) 0x04100010);
}
