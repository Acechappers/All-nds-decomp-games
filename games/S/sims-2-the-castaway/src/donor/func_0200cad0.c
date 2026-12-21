/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02091f44 from https://github.com/RonyxDumb/mkds src/arm9/02091f44_func_02091f44.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int uint;
typedef long long longlong;
typedef unsigned long long ulonglong;
typedef unsigned int uint;
typedef long long longlong;
extern uint func_0200cad0(int param_1, int param_2);
uint func_0200cad0(int param_1, int param_2)

{
    return (uint) ((longlong) param_1 * (longlong) param_2) >> 0xc |
           (int) ((ulonglong) ((longlong) param_1 * (longlong) param_2) >> 0x20) << 0x14;
}
