/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_GetMacAddress from https://github.com/Project-Holon/aletheia src/matched/arm9_sdk/OS_GetMacAddress.c (license: none (MIT
 * = tooling only)), reused by tools/donor_match.py */
extern void func_020062ac(void);
// clang-format off
asm void func_02005a54(void)
{
    mov	r1, r0
    ldr r0, =0x02FFFCF4
    ldr ip, =func_020062ac
    mov	r2, #6
    bx	ip
}
// clang-format on
