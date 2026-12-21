#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200b00c();
extern char data_020dbb2c[];
extern char data_020dbb30[];
extern char data_020dbb38[];
extern char data_020dbb3a[];
extern char data_020dbb3c[];
extern char data_020dbb42[];
extern char data_020dbb44[];
extern char data_020dbb64[];
extern char data_020dbb66[];
extern char data_020dbb6a[];
extern char data_020dbb6c[];
extern char data_020dbb6e[];
extern char data_020dbb70[];
extern char data_020dbb72[];
extern char data_020dbb74[];
extern char data_020dbb76[];
extern char data_020dbb78[];
// clang-format off
asm void func_0206d35c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x4
    mov r6, r0
    bl func_0200b00c
    mov r4, r0
    mov r5, r1
    bl func_0200b00c
    ldr r2, =data_020dbb2c
    mov r3, #0x0
    mov r9, r3
    ldr r7, =0x4c4b40
    mov r8, r3
L_0206d38c:
    ldr ip, [r2, #0x0]
    cmp ip, #0x0
    beq L_0206d3b4
    ldr lr, [r2, #0x4]
    ldr ip, [r2, #0x8]
    subs lr, r0, lr
    sbc ip, r1, ip
    cmp ip, r8
    cmpeq lr, r7
    strhi r9, [r2, #0x0]
L_0206d3b4:
    add r3, r3, #0x1
    cmp r3, #0x4
    add r2, r2, #0xcc
    blt L_0206d38c
    ldr r2, =data_020dbb2c
    mov r3, #0x0
L_0206d3cc:
    ldr r0, [r2, #0x0]
    cmp r0, #0x0
    beq L_0206d564
    ldrh r1, [r2, #0x10]
    ldrh r0, [r6, #0x4]
    cmp r1, r0
    bne L_0206d564
    ldrh r1, [r2, #0x12]
    ldrh r0, [r6, #0x6]
    cmp r1, r0
    bne L_0206d564
    ldrh r1, [r2, #0x14]
    ldrh r0, [r6, #0x8]
    cmp r1, r0
    bne L_0206d564
    mov r0, #0xcc
    mul ip, r3, r0
    ldrh r2, [r6, #0x0]
    ldr r0, =data_020dbb38
    ldr r1, =data_020dbb3a
    strh r2, [r0, ip]
    ldrh r2, [r6, #0x2]
    ldr r0, =data_020dbb3c
    ldr r8, =data_020dbb44
    add r3, r0, ip
    strh r2, [r1, ip]
    ldrb r1, [r6, #0x4]
    ldrb r2, [r6, #0x5]
    add r7, r3, #0x1
    add r0, r3, #0x2
    swpb r1, r1, [r3]
    add r1, r3, #0x3
    swpb r2, r2, [r7]
    add r2, r3, #0x4
    ldrb r7, [r6, #0x6]
    ldrb r9, [r6, #0x7]
    add r3, r3, #0x5
    ldr lr, =data_020dbb42
    swpb r7, r7, [r0]
    add r7, r6, #0xc
    swpb r0, r9, [r1]
    add r1, r8, ip
    ldrb r8, [r6, #0x8]
    ldrb r9, [r6, #0x9]
    mov r0, #0x10
    swpb r8, r8, [r2]
    swpb r2, r9, [r3]
    ldrh r2, [r6, #0xa]
    strh r2, [lr, ip]
L_0206d490:
    ldrb r2, [r7], #0x1
    ldrb r3, [r7], #0x1
    subs r0, r0, #0x1
    swpb r2, r2, [r1]
    add r1, r1, #0x1
    swpb r2, r3, [r1]
    add r1, r1, #0x1
    bne L_0206d490
    ldrh r1, [r6, #0x2c]
    ldr r0, =data_020dbb64
    ldr r7, =data_020dbb66
    strh r1, [r0, ip]
    ldrh r2, [r6, #0x2e]
    ldrh r1, [r6, #0x30]
    ldr r0, =data_020dbb78
    add r3, r7, ip
    strh r2, [r7, ip]
    strh r1, [r3, #0x2]
    ldrh r3, [r6, #0x32]
    ldr r1, =data_020dbb6a
    ldr r2, =data_020dbb6c
    strh r3, [r1, ip]
    ldrh r3, [r6, #0x34]
    ldr r1, =data_020dbb6e
    ldr r7, =data_020dbb70
    strh r3, [r2, ip]
    ldrh r8, [r6, #0x36]
    ldr r3, =data_020dbb72
    ldr r2, =data_020dbb74
    strh r8, [r1, ip]
    ldrh r8, [r6, #0x38]
    ldr r1, =data_020dbb76
    add r9, r6, #0x40
    strh r8, [r7, ip]
    ldrh lr, [r6, #0x3a]
    add r8, r0, ip
    mov r7, #0x8
    strh lr, [r3, ip]
    ldrh r0, [r6, #0x3c]
    strh r0, [r2, ip]
    ldrh r0, [r6, #0x3e]
    strh r0, [r1, ip]
L_0206d538:
    ldmia r9!, {r0, r1, r2, r3}
    stmia r8!, {r0, r1, r2, r3}
    subs r7, r7, #0x1
    bne L_0206d538
    ldr r0, =data_020dbb30
    add sp, sp, #0x4
    str r4, [r0, ip]
    add r0, r0, ip
    str r5, [r0, #0x4]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_0206d564:
    add r3, r3, #0x1
    cmp r3, #0x4
    add r2, r2, #0xcc
    blt L_0206d3cc
    ldrh r0, [r6, #0x48]
    ands r0, r0, #0x8000
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bxne lr
    ldr r1, =data_020dbb2c
    mov r2, #0x0
L_0206d590:
    ldr r0, [r1, #0x0]
    cmp r0, #0x0
    bne L_0206d704
    mov r0, #0xcc
    mul ip, r2, r0
    ldrh r2, [r6, #0x0]
    ldr r0, =data_020dbb38
    ldr r1, =data_020dbb3a
    strh r2, [r0, ip]
    ldrh r2, [r6, #0x2]
    ldr r0, =data_020dbb3c
    ldr r7, =data_020dbb44
    add r3, r0, ip
    strh r2, [r1, ip]
    ldrb r1, [r6, #0x4]
    ldrb r2, [r6, #0x5]
    add r8, r3, #0x1
    add r0, r3, #0x2
    swpb r1, r1, [r3]
    add r1, r3, #0x3
    swpb r2, r2, [r8]
    add r2, r3, #0x4
    ldrb lr, [r6, #0x6]
    ldrb r9, [r6, #0x7]
    add r3, r3, #0x5
    ldr r8, =data_020dbb42
    swpb lr, lr, [r0]
    add lr, r6, #0xc
    swpb r0, r9, [r1]
    add r1, r7, ip
    ldrb r7, [r6, #0x8]
    ldrb r9, [r6, #0x9]
    mov r0, #0x10
    swpb r7, r7, [r2]
    swpb r2, r9, [r3]
    ldrh r2, [r6, #0xa]
    strh r2, [r8, ip]
L_0206d624:
    ldrb r2, [lr], #0x1
    ldrb r3, [lr], #0x1
    subs r0, r0, #0x1
    swpb r2, r2, [r1]
    add r1, r1, #0x1
    swpb r2, r3, [r1]
    add r1, r1, #0x1
    bne L_0206d624
    ldrh r1, [r6, #0x2c]
    ldr r0, =data_020dbb64
    ldr r7, =data_020dbb66
    strh r1, [r0, ip]
    ldrh r2, [r6, #0x2e]
    ldrh r1, [r6, #0x30]
    ldr r0, =data_020dbb78
    add r3, r7, ip
    strh r2, [r7, ip]
    strh r1, [r3, #0x2]
    ldrh r3, [r6, #0x32]
    ldr r1, =data_020dbb6a
    ldr r2, =data_020dbb6c
    strh r3, [r1, ip]
    ldrh r3, [r6, #0x34]
    ldr r1, =data_020dbb6e
    ldr r7, =data_020dbb70
    strh r3, [r2, ip]
    ldrh r8, [r6, #0x36]
    ldr r3, =data_020dbb72
    ldr r2, =data_020dbb74
    strh r8, [r1, ip]
    ldrh r8, [r6, #0x38]
    ldr r1, =data_020dbb76
    add lr, r6, #0x40
    strh r8, [r7, ip]
    ldrh r9, [r6, #0x3a]
    add r8, r0, ip
    mov r7, #0x8
    strh r9, [r3, ip]
    ldrh r0, [r6, #0x3c]
    strh r0, [r2, ip]
    ldrh r0, [r6, #0x3e]
    strh r0, [r1, ip]
L_0206d6cc:
    ldmia lr!, {r0, r1, r2, r3}
    stmia r8!, {r0, r1, r2, r3}
    subs r7, r7, #0x1
    bne L_0206d6cc
    ldr r1, =data_020dbb30
    ldr r0, =data_020dbb2c
    str r4, [r1, ip]
    add r1, r1, ip
    str r5, [r1, #0x4]
    mov r1, #0x1
    str r1, [r0, ip]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
L_0206d704:
    add r2, r2, #0x1
    cmp r2, #0x4
    add r1, r1, #0xcc
    blt L_0206d590
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    bx lr
}
// clang-format on
