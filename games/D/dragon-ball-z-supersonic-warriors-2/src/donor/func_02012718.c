/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* STARTMENU_VblankTask from https://github.com/Project-Holon/aletheia src/game/ov088/startmenu.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef u32 uptr;
typedef unsigned long OsIrqWord;
extern void func_02010074(void);
extern void func_02005c00(void);
extern void func_02012718(void);
extern char data_027e0000[];
void func_02012718(void) {
    func_02010074();
    func_02005c00();
    (*(volatile OsIrqWord *) ((uptr) data_027e0000 + 0x3FF8)) |= 1;
}
