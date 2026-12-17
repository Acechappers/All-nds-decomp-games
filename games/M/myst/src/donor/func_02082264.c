/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_SetRomOp from https://github.com/Project-Holon/aletheia src/game/arm9/card_rom.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
extern void func_02082264(u32 command, u32 offset);
extern void func_02082264(u32 command, u32 offset);
void func_02082264(u32 command, u32 offset) {
    u32 cmd1 = (u32) ((offset >> 8) | (command << 24));
    u32 cmd2 = (u32) ((offset << 24));

    while (((*(vu32 *) 0x040001A4) & 0x80000000) != 0) {
    }
    (*(vu16 *) 0x040001A0) = (u16) (((*(vu16 *) 0x040001A0) & ~0x2000) | 0xC000);
    (*(vu32 *) 0x040001A8) =
        ((((cmd1) & 0xFF000000) >> 24) | (((cmd1) & 0x00FF0000) >> 8) | (((cmd1) & 0x0000FF00) << 8) | ((cmd1) << 24));
    (*(vu32 *) 0x040001AC) =
        ((((cmd2) & 0xFF000000) >> 24) | (((cmd2) & 0x00FF0000) >> 8) | (((cmd2) & 0x0000FF00) << 8) | ((cmd2) << 24));
}
