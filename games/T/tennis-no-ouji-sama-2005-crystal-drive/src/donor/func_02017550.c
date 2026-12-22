/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02017550 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02017550.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042afc[];
extern u8 data_02042aec[];
extern u8 data_02042300[];
extern void func_02017710(u32);
extern u32 func_02015574(void);
extern void func_020171dc(void);
u32 func_02017550(u32 a0) {
    u16 v;

    *(u32 *) data_02042afc = a0;
    func_02017710(3);
    if (a0 == 0 || a0 == 2 || a0 == 4) {
        v                              = *(u16 *) data_02042aec;
        *(u16 *) (data_02042300 + 0xc) = v;
        *(u16 *) data_02042aec         = v + 1;
        if (func_02015574() != 0) {
            *(u16 *) (data_02042300 + 0x10) = 1;
        } else {
            *(u16 *) (data_02042300 + 0x10) = 7;
        }
        func_020171dc();
    } else {
        return 0;
    }
}
