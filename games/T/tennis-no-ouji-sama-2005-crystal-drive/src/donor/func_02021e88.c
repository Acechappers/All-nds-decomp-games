/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* G3C_TexPlttBase from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/gx/g3c.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef enum {
    GX_TEXFMT_NONE    = 0,
    GX_TEXFMT_A3I5    = 1,
    GX_TEXFMT_PLTT4   = 2,
    GX_TEXFMT_PLTT16  = 3,
    GX_TEXFMT_PLTT256 = 4,
    GX_TEXFMT_COMP4x4 = 5,
    GX_TEXFMT_A5I3    = 6,
    GX_TEXFMT_DIRECT  = 7
} GXTexFmt;
typedef struct {
    u8 *curr_cmd;
    u32 *curr_param;
    u32 *bottom;
    u32 length;
    BOOL param0_cmd_flg;
} GXDLInfo;
extern void func_0202230c(GXDLInfo *info, int op, u32 param0);
extern void G3CS_TexPlttBase(GXDLInfo *info, u32 addr, GXTexFmt texfmt);
extern void func_020221b8(GXDLInfo *info, int n);
extern void func_02021e88(GXDLInfo *info, u32 addr, GXTexFmt texfmt);
static inline void G3CS_TexPlttBase(GXDLInfo *info, u32 addr, GXTexFmt texfmt) {
    u32 param = ((u32) ((addr) >> (4 - ((texfmt) == GX_TEXFMT_PLTT4))));

    func_0202230c(info, 0x2b, param);
}
void func_0202230c(GXDLInfo *info, int op, u32 param0);
void func_020221b8(GXDLInfo *info, int n);
void func_02021e88(GXDLInfo *info, u32 addr, GXTexFmt texfmt) {
    G3CS_TexPlttBase(info, addr, texfmt);

    func_020221b8(info, 1);
}
