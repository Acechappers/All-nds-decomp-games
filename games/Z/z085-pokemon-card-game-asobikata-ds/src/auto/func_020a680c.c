#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a5aa8();
extern void func_020a680c();
extern char data_020d2b24[];
// clang-format off
asm void func_020a680c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x3c
    mov r6, r0
    mov r0, r1
    cmp r0, #0x8
    ldr r0, [sp, #0x60]
    str r1, [sp, #0x10]
    str r0, [sp, #0x60]
    str r2, [sp, #0x14]
    ldrlt r0, [sp, #0x10]
    str r3, [sp, #0x38]
    ldr r11, [sp, #0x64]
    ldr r5, [sp, #0x68]
    ldr r4, [sp, #0x6c]
    movge r2, #0x3
    clzlt r0, r0
    rsblt r2, r0, #0x1f
    ldr r0, [sp, #0x14]
    cmp r0, #0x8
    ldrlt r0, [sp, #0x14]
    movge r1, #0x3
    clzlt r0, r0
    rsblt r1, r0, #0x1f
    ldr r0, =data_020d2b24
    mvn r3, #0x0
    add r1, r0, r1, lsl #0x3
    add r0, r1, r2, lsl #0x1
    ldrb r1, [r1, r2, lsl #0x1]
    ldr r2, [sp, #0x10]
    cmp r11, #0x0
    str r1, [sp, #0x34]
    ldrb r1, [r0, #0x1]
    str r1, [sp, #0x30]
    ldr r1, [sp, #0x34]
    and r1, r2, r3, lsl r1
    str r1, [sp, #0x2c]
    ldr r2, [sp, #0x14]
    ldr r1, [sp, #0x30]
    and r1, r2, r3, lsl r1
    str r1, [sp, #0x28]
    moveq r1, #0x1
    streq r1, [sp, #0x18]
    movne r1, #0x2
    strne r1, [sp, #0x18]
    mov r1, #0x0
    str r1, [sp, #0x24]
    bl func_020a5aa8
    ldr r2, [sp, #0x10]
    ldr r1, [sp, #0x34]
    mov r9, r2, asr r1
    ldr r2, [sp, #0x14]
    ldr r1, [sp, #0x30]
    mov r1, r2, asr r1
    str r1, [sp, #0x20]
    ldr r2, [sp, #0x18]
    ldr r1, [sp, #0x34]
    mov r2, r2, lsl r1
    ldr r1, [sp, #0x30]
    mov r8, r2, lsl r1
    ldr r1, [sp, #0x24]
    b L_020a6990
L_020a6900:
    ldr r2, [sp, #0x1c]
    ldr r1, [sp, #0x30]
    mov r10, #0x0
    mov r2, r2, lsl r1
    ldr r1, [sp, #0x60]
    add r1, r1, r2, lsl #0x3
    mov r2, #0x400
    and ip, r1, #0xff
    rsb r2, r2, #0x0
    b L_020a6980
L_020a6928:
    ldr r1, [sp, #0x34]
    ldr lr, [r6, #0x0]
    mov r3, r10, lsl r1
    ldr r1, [sp, #0x38]
    add r10, r10, #0x1
    add r1, r1, r3, lsl #0x3
    mov r7, r1, lsl #0x17
    ldr r1, =0xfe00ff00
    ldrh r3, [r6, #0x4]
    and r1, lr, r1
    orr r1, r1, ip
    orr r7, r1, r7, lsr #0x7
    ldr r1, =0x3fff3fff
    and r3, r3, r2
    orr r3, r3, r5
    and r1, r7, r1
    orr r1, r1, r0
    bic r1, r1, #0x2000
    orr r1, r1, r11, lsl #0xd
    strh r3, [r6, #0x4]
    add r5, r5, r8, asr r4
    str r1, [r6], #0x8
L_020a6980:
    cmp r10, r9
    blt L_020a6928
    ldr r1, [sp, #0x1c]
    add r1, r1, #0x1
L_020a6990:
    str r1, [sp, #0x1c]
    ldr r2, [sp, #0x1c]
    ldr r1, [sp, #0x20]
    cmp r2, r1
    blt L_020a6900
    ldr r0, [sp, #0x24]
    mla r0, r9, r1, r0
    str r0, [sp, #0x24]
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x10]
    cmp r1, r0
    bhs L_020a6a1c
    ldr r0, [sp, #0x60]
    ldr r1, [sp, #0x10]
    stmia sp, {r0, r11}
    ldr r0, [sp, #0x2c]
    ldr r2, [sp, #0x2c]
    sub r7, r1, r0
    ldr r1, [sp, #0x38]
    str r5, [sp, #0x8]
    add r3, r1, r2, lsl #0x3
    ldr r2, [sp, #0x28]
    mov r0, r6
    mov r1, r7
    str r4, [sp, #0xc]
    bl func_020a680c
    ldr r1, [sp, #0x18]
    add r6, r6, r0, lsl #0x3
    mul r2, r1, r7
    ldr r1, [sp, #0x28]
    mul r2, r1, r2
    ldr r1, [sp, #0x24]
    add r5, r5, r2, lsr r4
    add r0, r1, r0
    str r0, [sp, #0x24]
L_020a6a1c:
    ldr r1, [sp, #0x28]
    ldr r0, [sp, #0x14]
    cmp r1, r0
    bhs L_020a6a88
    ldr r1, [sp, #0x60]
    ldr r0, [sp, #0x28]
    ldr r3, [sp, #0x38]
    add r0, r1, r0, lsl #0x3
    stmia sp, {r0, r11}
    str r5, [sp, #0x8]
    ldr r1, [sp, #0x14]
    ldr r0, [sp, #0x28]
    str r4, [sp, #0xc]
    sub r7, r1, r0
    ldr r1, [sp, #0x2c]
    mov r0, r6
    mov r2, r7
    bl func_020a680c
    ldr r2, [sp, #0x18]
    ldr r1, [sp, #0x2c]
    add r6, r6, r0, lsl #0x3
    mul r1, r2, r1
    mul r1, r7, r1
    add r5, r5, r1, lsr r4
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [sp, #0x24]
L_020a6a88:
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x10]
    cmp r1, r0
    ldrlo r1, [sp, #0x28]
    ldrlo r0, [sp, #0x14]
    cmplo r1, r0
    bhs L_020a6af4
    ldr r1, [sp, #0x60]
    ldr r0, [sp, #0x28]
    ldr r2, [sp, #0x10]
    add r0, r1, r0, lsl #0x3
    stmia sp, {r0, r11}
    str r5, [sp, #0x8]
    ldr r1, [sp, #0x2c]
    ldr r3, [sp, #0x14]
    sub r1, r2, r1
    ldr r2, [sp, #0x28]
    ldr r5, [sp, #0x2c]
    sub r2, r3, r2
    ldr r3, [sp, #0x38]
    mov r0, r6
    add r3, r3, r5, lsl #0x3
    str r4, [sp, #0xc]
    bl func_020a680c
    ldr r1, [sp, #0x24]
    add r0, r1, r0
    str r0, [sp, #0x24]
L_020a6af4:
    ldr r0, [sp, #0x24]
    add sp, sp, #0x3c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
