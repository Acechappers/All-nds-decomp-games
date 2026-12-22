/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_GfdInitFrmPlttVramManager from https://github.com/RonyxDumb/mkds src/arm9/020162d4_AnotherPaletteHandler.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
typedef u32 NNSGfdPlttKey;
typedef NNSGfdPlttKey (*NNSGfdFuncAllocPlttVram)(u32 szByte, BOOL is4pltt, u32 opt);
typedef int (*NNSGfdFuncFreePlttVram)(NNSGfdPlttKey plttKey);
extern NNSGfdFuncAllocPlttVram data_020c56dc;
extern NNSGfdFuncFreePlttVram data_020c56e0;
extern void func_0202b1d4(u32 szByte, BOOL useAsDefault);
extern NNSGfdPlttKey func_0202b094(u32 szByte, BOOL b4Pltt, u32 bAllocFromLo);
extern int func_0202b08c(NNSGfdPlttKey plttKey);
extern void func_0202b070(void);
typedef struct NNSGfdFramPlttVramManager {
    u32 loAddr;
    u32 hiAddr;
    u32 szTotal;
} NNSGfdFrmPlttVramManager;
extern NNSGfdFrmPlttVramManager data_020ef794;
void func_0202b1d4(u32 szByte, BOOL useAsDefault) {
    ((void) 0);

    data_020ef794.szTotal = szByte;

    func_0202b070();

    ((void) 0);

    if (useAsDefault) {
        data_020c56dc = func_0202b094;
        data_020c56e0 = func_0202b08c;
    }
}
NNSGfdPlttKey func_0202b094(u32 szByte, BOOL bPltt4, u32 allocFrom);
int func_0202b08c(NNSGfdPlttKey plttKey);
void func_0202b070(void);
