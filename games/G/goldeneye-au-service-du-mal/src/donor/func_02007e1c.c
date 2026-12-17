/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02023e58 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02023e58.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_020b9ca4[];
extern void func_0200bbe8(u32 a0, u32 a1, u32 a2, u32 a3);
extern void func_0200bf34(const void *srcp, void *destp, u32 size);
// clang-format off
asm void func_02007e1c(void)
{
    stmdb sp!, {r4, r5, lr}
    sub sp, sp, #4
    ldr r3, =data_020b9ca4
    mvn ip, #0
    ldr lr, [r3, #0]
    mov r5, r0
    mov r4, r1
    mov r3, r2
    cmp lr, ip
    mov ip, #0x6400000
    beq Ldirect
    mov r0, lr
    mov r1, r5
    add r2, ip, r4
    bl func_0200bbe8
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
Ldirect:
    add r1, ip, r4
    bl func_0200bf34
    add sp, sp, #4
    ldmia sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
