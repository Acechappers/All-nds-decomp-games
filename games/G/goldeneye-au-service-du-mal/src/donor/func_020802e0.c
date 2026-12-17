/* compiler: 2.0/sp1p5  */
/* func_0208021c from goldeneye-rogue-agent/src/auto/func_0208021c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02081eb0();
extern char data_020bc8f8[];
extern char data_020bcb44[];
extern char data_020dea54[];
// clang-format off
asm void func_020802e0(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x1c
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x4]
    ldrb r2, [r1, #0x5]
    ldrb r5, [r1, #0x3]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x2]
    mov r3, #0x0
    ble L_0208028c
    mov r1, r3
    mov r2, r3
L_0208025c:
    mov r4, r2
    cmp ip, #0x0
    ble L_0208027c
L_02080268:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_02080268
L_0208027c:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_0208025c
L_0208028c:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0xb]
    ldrb r2, [r1, #0xc]
    ldrb r5, [r1, #0xa]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x9]
    mov r3, #0x0
    ble L_020802f4
    mov r1, r3
    mov r2, r3
L_020802c4:
    mov r4, r2
    cmp ip, #0x0
    ble L_020802e4
L_020802d0:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_020802d0
L_020802e4:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_020802c4
L_020802f4:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x12]
    ldrb r2, [r1, #0x13]
    ldrb r5, [r1, #0x11]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x10]
    mov r3, #0x0
    ble L_0208035c
    mov r1, r3
    mov r2, r3
L_0208032c:
    mov r4, r2
    cmp ip, #0x0
    ble L_0208034c
L_02080338:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_02080338
L_0208034c:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_0208032c
L_0208035c:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x19]
    ldrb r2, [r1, #0x1a]
    ldrb r5, [r1, #0x18]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x17]
    mov r3, #0x0
    ble L_020803c4
    mov r1, r3
    mov r2, r3
L_02080394:
    mov r4, r2
    cmp ip, #0x0
    ble L_020803b4
L_020803a0:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_020803a0
L_020803b4:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_02080394
L_020803c4:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x2e]
    ldrb r2, [r1, #0x2f]
    ldrb r5, [r1, #0x2d]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x2c]
    mov r3, #0x0
    ble L_0208042c
    mov r1, r3
    mov r2, r3
L_020803fc:
    mov r4, r2
    cmp ip, #0x0
    ble L_0208041c
L_02080408:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_02080408
L_0208041c:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_020803fc
L_0208042c:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x35]
    ldrb r2, [r1, #0x36]
    ldrb r5, [r1, #0x34]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x33]
    mov r3, #0x0
    ble L_02080494
    mov r1, r3
    mov r2, r3
L_02080464:
    mov r4, r2
    cmp ip, #0x0
    ble L_02080484
L_02080470:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_02080470
L_02080484:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_02080464
L_02080494:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x58]
    ldrb r2, [r1, #0x59]
    ldrb r5, [r1, #0x57]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x56]
    mov r3, #0x0
    ble L_020804fc
    mov r1, r3
    mov r2, r3
L_020804cc:
    mov r4, r2
    cmp ip, #0x0
    ble L_020804ec
L_020804d8:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_020804d8
L_020804ec:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_020804cc
L_020804fc:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x5f]
    ldrb r2, [r1, #0x60]
    ldrb r5, [r1, #0x5e]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x5d]
    mov r3, #0x0
    ble L_02080564
    mov r1, r3
    mov r2, r3
L_02080534:
    mov r4, r2
    cmp ip, #0x0
    ble L_02080554
L_02080540:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_02080540
L_02080554:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_02080534
L_02080564:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x3c]
    ldrb r2, [r1, #0x3d]
    ldrb r5, [r1, #0x3b]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x3a]
    mov r3, #0x0
    ble L_020805cc
    mov r1, r3
    mov r2, r3
L_0208059c:
    mov r4, r2
    cmp ip, #0x0
    ble L_020805bc
L_020805a8:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_020805a8
L_020805bc:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_0208059c
L_020805cc:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x43]
    ldrb r2, [r1, #0x44]
    ldrb r5, [r1, #0x42]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x41]
    mov r3, #0x0
    ble L_02080634
    mov r1, r3
    mov r2, r3
L_02080604:
    mov r4, r2
    cmp ip, #0x0
    ble L_02080624
L_02080610:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_02080610
L_02080624:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_02080604
L_02080634:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x4a]
    ldrb r2, [r1, #0x4b]
    ldrb r5, [r1, #0x49]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp r5, #0x0
    add lr, ip, r0, lsl #0x1
    ldrb ip, [r1, #0x48]
    mov r3, #0x0
    ble L_0208069c
    mov r1, r3
    mov r2, r3
L_0208066c:
    mov r4, r2
    cmp ip, #0x0
    ble L_0208068c
L_02080678:
    mov r0, r4, lsl #0x1
    add r4, r4, #0x1
    strh r1, [lr, r0]
    cmp r4, ip
    blt L_02080678
L_0208068c:
    add r3, r3, #0x1
    cmp r3, r5
    add lr, lr, #0x40
    blt L_0208066c
L_0208069c:
    ldr r1, =data_020bcb44
    ldr r0, =data_020bc8f8
    ldrb r3, [r1, #0x51]
    ldrb r2, [r1, #0x52]
    ldrb lr, [r1, #0x50]
    ldr ip, [r0, #0x4]
    add r0, r3, r2, lsl #0x5
    cmp lr, #0x0
    add r5, ip, r0, lsl #0x1
    ldrb r4, [r1, #0x4f]
    mov r3, #0x0
    ble L_02080704
    mov r1, r3
    mov r2, r3
L_020806d4:
    mov ip, r2
    cmp r4, #0x0
    ble L_020806f4
L_020806e0:
    mov r0, ip, lsl #0x1
    add ip, ip, #0x1
    strh r1, [r5, r0]
    cmp ip, r4
    blt L_020806e0
L_020806f4:
    add r3, r3, #0x1
    cmp r3, lr
    add r5, r5, #0x40
    blt L_020806d4
L_02080704:
    mov r0, #0x3
    str r0, [sp, #0x0]
    str r0, [sp, #0x4]
    mov r0, #0x5
    str r0, [sp, #0x8]
    mov r0, #0xa
    str r0, [sp, #0xc]
    mov r1, #0x0
    str r1, [sp, #0x10]
    ldr r0, =data_020bc8f8
    str r1, [sp, #0x14]
    ldr r1, [r0, #0x4]
    ldr r0, =data_020dea54
    mov r2, #0x9
    mov r3, #0x14
    bl func_02081eb0
    mov r0, #0x3
    str r0, [sp, #0x0]
    str r0, [sp, #0x4]
    mov r0, #0x18
    str r0, [sp, #0x8]
    mov r0, #0xa
    str r0, [sp, #0xc]
    mov r1, #0x0
    str r1, [sp, #0x10]
    ldr r0, =data_020bc8f8
    str r1, [sp, #0x14]
    ldr r1, [r0, #0x4]
    ldr r0, =data_020dea54
    mov r2, #0xb
    mov r3, #0x14
    bl func_02081eb0
    ldr r0, =data_020bc8f8
    mov r3, #0xff
    add r1, r0, #0x11
    add r2, r0, #0x10
    swpb r0, r3, [r1]
    swpb r0, r3, [r2]
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
