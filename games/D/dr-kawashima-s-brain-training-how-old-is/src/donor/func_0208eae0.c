/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b5d18 from pokemon-version-argent-soulsilver/src/donor/func_020b5d18.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef int BOOL;
typedef u32 NNSGfdPlttKey;
typedef NNSGfdPlttKey (*NNSGfdFuncAllocPlttVram)(u32 szByte, BOOL is4pltt, u32 opt);
typedef int (*NNSGfdFuncFreePlttVram)(NNSGfdPlttKey plttKey);
extern NNSGfdFuncAllocPlttVram data_020d5714;
extern NNSGfdFuncFreePlttVram data_020d5718;
extern void func_0208eae0(u32 szByte, BOOL useAsDefault);
extern NNSGfdPlttKey func_0208e9a8(u32 szByte, BOOL b4Pltt, u32 bAllocFromLo);
extern int func_0208e9a0(NNSGfdPlttKey plttKey);
extern void func_0208e984(void);
typedef struct NNSGfdFramPlttVramManager {
    u32 loAddr;
    u32 hiAddr;
    u32 szTotal;
} NNSGfdFrmPlttVramManager;
extern NNSGfdFrmPlttVramManager data_020e4a60;
void func_0208eae0(u32 szByte, BOOL useAsDefault) {
    ((void) 0);

    data_020e4a60.szTotal = szByte;

    func_0208e984();

    ((void) 0);

    if (useAsDefault) {
        data_020d5714 = func_0208e9a8;
        data_020d5718 = func_0208e9a0;
    }
}
extern NNSGfdPlttKey func_0208e9a8(u32 szByte, BOOL bPltt4, u32 allocFrom);
extern int func_0208e9a0(NNSGfdPlttKey plttKey);
extern void func_0208e984(void);
