/* compiler: 2.0/sp1p5  */
/* func_02007d00 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_02007d00.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
asm void func_02007864(void) {
    stmfd sp!, {r4, r5, r6, lr}
    ldr r5, [r0], #0x4
    mov r2, r5, lsr #0x8
L_0200c258:
    cmp r2, #0x0
    ble L_0200c2d8
    ldrb lr, [r0], #0x1
    mov r4, #0x8
L_0200c268:
    subs r4, r4, #0x1
    blt L_0200c258
    tst lr, #0x80
    bne L_0200c28c
    ldrb r6, [r0], #0x1
    swpb r6, r6, [r1]
    add r1, r1, #0x1
    sub r2, r2, #0x1
    b L_0200c2c8
L_0200c28c:
    ldrb r5, [r0, #0x0]
    mov r6, #0x3
    add r3, r6, r5, asr #0x4
    ldrb r6, [r0], #0x1
    and r5, r6, #0xf
    mov ip, r5, lsl #0x8
    ldrb r6, [r0], #0x1
    orr r5, r6, ip
    add ip, r5, #0x1
    sub r2, r2, r3
L_0200c2b4:
    ldrb r5, [r1, -ip]
    swpb r5, r5, [r1]
    add r1, r1, #0x1
    subs r3, r3, #0x1
    bgt L_0200c2b4
L_0200c2c8:
    cmp r2, #0x0
    movgt lr, lr, lsl #0x1
    bgt L_0200c268
    b L_0200c258
L_0200c2d8:
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
