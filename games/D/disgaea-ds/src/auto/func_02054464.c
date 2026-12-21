#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02054464(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    ldr r5, [r0], #0x4
    mov r2, r5, lsr #0x8
    mov r7, #0x0
    tst r5, #0xf
    bne L_02054480
    b L_02054484
L_02054480:
    mov r7, #0x1
L_02054484:
    cmp r2, #0x0
    ble L_0205455c
    ldrb lr, [r0], #0x1
    mov r4, #0x8
L_02054494:
    subs r4, r4, #0x1
    blt L_02054484
    tst lr, #0x80
    bne L_020544b8
    ldrb r6, [r0], #0x1
    swpb r6, r6, [r1]
    add r1, r1, #0x1
    sub r2, r2, #0x1
    b L_02054544
L_020544b8:
    ldrb r5, [r0, #0x0]
    cmp r7, #0x0
    beq L_020544c8
    b L_020544cc
L_020544c8:
    mov r6, #0x3
L_020544cc:
    beq L_02054510
    tst r5, #0xe0
    bne L_020544dc
    b L_020544e0
L_020544dc:
    mov r6, #0x1
L_020544e0:
    bne L_02054510
    add r0, r0, #0x1
    and r6, r5, #0xf
    mov r6, r6, lsl #0x4
    tst r5, #0x10
    beq L_02054508
    mov r6, r6, lsl #0x8
    ldrb r5, [r0], #0x1
    add r6, r6, r5, lsl #0x4
    add r6, r6, #0x100
L_02054508:
    add r6, r6, #0x11
    ldrb r5, [r0, #0x0]
L_02054510:
    add r3, r6, r5, asr #0x4
    add r0, r0, #0x1
    and r5, r5, #0xf
    mov ip, r5, lsl #0x8
    ldrb r6, [r0], #0x1
    orr r5, r6, ip
    add ip, r5, #0x1
    sub r2, r2, r3
L_02054530:
    ldrb r5, [r1, -ip]
    swpb r5, r5, [r1]
    add r1, r1, #0x1
    subs r3, r3, #0x1
    bgt L_02054530
L_02054544:
    cmp r2, #0x0
    bgt L_02054550
    b L_02054554
L_02054550:
    mov lr, lr, lsl #0x1
L_02054554:
    bgt L_02054494
    b L_02054484
L_0205455c:
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
