/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02006ef8 from https://github.com/RonyxDumb/mkds src/arm9/02006ef8_func_02006ef8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int uint32_t;
typedef uint32_t undefined4;
typedef unsigned int undefined4;
extern undefined4 func_020131f0(void);
extern int func_020130e8(void);
int func_020130e8(void)

{
    int iVar1;
    int iVar2;

    iVar2 = 0;
    for (iVar1 = func_020131f0(); iVar1 != 0; iVar1 = *(int *) (iVar1 + 0x28)) {
        iVar2 = iVar2 + 1;
    }
    return iVar2;
}
