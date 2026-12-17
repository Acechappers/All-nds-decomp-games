/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0203a340 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0203a340.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_02014444();
extern u32 func_02021450();
// clang-format off
asm void func_0201db28(void)
{
    tst r0, #0x80000000
    bne L3a3d0
    mov r1, #0x9e
    subs r1, r1, r0, lsr #23
    blt L3a3e0
    cmp r1, #0x20
    bge L3a39c
    mov r2, r0, lsl #8
    orr r0, r2, #0x80000000
    mov r0, r0, lsr r1
    rsb r1, r1, #0x20
    movs r2, r2, lsl r1
    bxeq lr
    stmdb sp!, {r0, r2, r3, ip, lr}
    bl func_02021450
    mov r1, r0
    ldmia sp!, {r0, r2, r3, ip, lr}
    ldr r3, [r1]
    tst r3, #0x1000
    bne L3a420
    orr r3, r3, #0x10
    str r3, [r1]
    bx lr
L3a39c:
    cmp r0, #0
    bxeq lr
    mov r0, #0
    stmdb sp!, {r0, r2, r3, ip, lr}
    bl func_02021450
    mov r1, r0
    ldmia sp!, {r0, r2, r3, ip, lr}
    ldr r3, [r1]
    tst r3, #0x1000
    bne L3a420
    orr r3, r3, #0x10
    str r3, [r1]
    bx lr
L3a3d0:
    mov r2, #0xff000000
    cmp r2, r0, lsl #1
    movhs r0, #0
    bxhs lr
L3a3e0:
    stmdb sp!, {r0, r1, r3, ip, lr}
    bl func_02021450
    mov r2, r0
    ldmia sp!, {r0, r1, r3, ip, lr}
    ldr r3, [r2]
    tst r3, #0x100
    bne L3a40c
    orr r3, r3, #1
    str r3, [r2]
    mvn r0, #0
    bx lr
L3a40c:
    ldr r1, =0x04c00068
    stmdb sp!, {lr}
    bl func_02014444
    ldmia sp!, {lr}
    bx lr
L3a420:
    ldr r1, =0x40c00068
    stmdb sp!, {lr}
    bl func_02014444
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
