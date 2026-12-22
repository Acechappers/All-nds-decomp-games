/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_GfdInitVramManager from https://github.com/Project-Holon/aletheia src/game/arm9/nns_gfd_vram_manager.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef u32 uptr;
extern void func_0202b01c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0202af74(u32 mode, u32 flag);
extern void func_0202aef4(void);
extern u32 func_0202ad60(u32 size, u32 which);
extern u32 func_0202ad58(void);
extern u16 data_020ef790;
extern u32 data_020c56d4;
extern u32 data_020c56d8;
void func_0202b01c(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_0202af74(u32 mode, u32 flag) {
    if (mode <= 2) {
        func_0202b01c(4, 3, 2, 0, 1);
    } else {
        func_0202b01c(4, 3, 0, 2, 1);
    }

    data_020ef790 = (u16) mode;
    func_0202aef4();

    if (flag == 0) {
        return;
    }

    data_020c56d4 = (uptr) func_0202ad60;
    data_020c56d8 = (uptr) func_0202ad58;
}
void func_0202aef4(void);
u32 func_0202ad60(u32 size, u32 which);
u32 func_0202ad58(void);
