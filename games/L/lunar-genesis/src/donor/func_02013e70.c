/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* G3C_Nop from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/gx/g3c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef struct {
    u8 *curr_cmd;
    u32 *curr_param;
    u32 *bottom;
    u32 length;
    BOOL param0_cmd_flg;
} GXDLInfo;
extern void func_02013e48(GXDLInfo *info, int op);
extern void G3CS_Nop(GXDLInfo *info);
extern void func_02013de0(GXDLInfo *info, int n);
extern void func_02013e70(GXDLInfo *info);
static inline void G3CS_Nop(GXDLInfo *info) {
    func_02013e48(info, 0x00);
}
void func_02013e48(GXDLInfo *info, int op);
void func_02013de0(GXDLInfo *info, int n);
void func_02013e70(GXDLInfo *info) {
    G3CS_Nop(info);
    func_02013de0(info, 0);
}
