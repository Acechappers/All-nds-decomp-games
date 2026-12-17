/* compiler: 2.0/sp1p5  */
/* func_0203bddc from goldeneye-rogue-agent/src/auto/func_0203bddc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020399f4();
extern void r1();
extern void r3();
extern char data_020b855c[];
extern char data_020c5e5c[];
extern char data_020c6010[];
extern char data_020c6018[];
// clang-format off
asm void func_0203bdc4(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x64
    ldr r5, =data_020c6010
    mov r4, r0
    ldr r0, [r5, #0x0]
    mov r5, r1
    mov r7, r2
    mov r6, r3
    cmp r0, #0x0
    beq L_0203be40
    ldr r1, =data_020c5e5c
    ldr r0, =0x293130
    ldr r5, [r1, #0x94]
    ldr r4, [r1, #0x98]
    ldr r3, [r1, #0x9c]
    add r1, sp, #0x3c
    mov r2, #0x3
    str r0, [sp, #0x38]
    str r5, [sp, #0x3c]
    str r4, [sp, #0x40]
    str r3, [sp, #0x44]
    bl func_020399f4
    add sp, sp, #0x64
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_0203be40:
    add r1, r4, #0x17
    swpb r0, r6, [r1]
    add r2, r4, #0x8
    ldr r1, [r2, #0x0]
    add r0, sp, #0x0
    orr r1, r1, #0x8
    str r1, [r2, #0x0]
    str r0, [r4, #0x18]
    ldr r0, [r4, #0xc]
    cmp r0, #0x0
    beq L_0203beb8
    ldrb r0, [r4, #0x15]
    cmp r0, #0x0
    bne L_0203beb8
    ldrb r0, [r4, #0x14]
    cmp r0, #0x4
    beq L_0203be94
    ldr r1, [r4, #0x0]
    ldr r0, [r4, #0x10]
    cmp r1, r0
    bne L_0203beb8
L_0203be94:
    add r2, r4, #0x8
    ldr r1, [r2, #0x0]
    mov r0, r4
    bic r1, r1, #0x20
    str r1, [r2, #0x0]
    ldr r1, [r4, #0xc]
    blx r1
    mov r0, #0x1
    b L_0203bebc
L_0203beb8:
    mov r0, #0x0
L_0203bebc:
    cmp r0, #0x0
    beq L_0203bed0
    ldr r0, [r4, #0x8]
    ands r0, r0, #0x20
    bne L_0203c17c
L_0203bed0:
    ldr r0, [r4, #0x4]
    ldr r0, [r0, #0x38]
    cmp r0, #0x0
    beq L_0203bef4
    ldr r1, [r4, #0x8]
    ands r1, r1, #0x40
    moveq r1, #0x38
    mlaeq r5, r6, r1, r0
    beq L_0203c178
L_0203bef4:
    cmp r5, #0x20
    beq L_0203bf04
    cmp r5, #0x40
    bne L_0203bf40
L_0203bf04:
    mov r1, r6, lsr #0x5
    add r1, r4, r1, lsl #0x2
    and r2, r6, #0x1f
    mov r3, #0x1
    mov r2, r3, lsl r2
    ldr r1, [r1, #0x24]
    ands r1, r2, r1
    beq L_0203bf40
    cmp r0, #0x0
    movne r1, #0x38
    mlane r5, r6, r1, r0
    ldreq r1, =data_020c6018
    moveq r0, #0x38
    mlaeq r5, r6, r0, r1
    b L_0203c178
L_0203bf40:
    cmp r0, #0x0
    beq L_0203bf78
    add r5, r4, #0x24
    mov r3, r6, lsr #0x5
    ldr r2, [r5, r3, lsl #0x2]
    and r0, r6, #0x1f
    mov r1, #0x1
    orr r0, r2, r1, lsl r0
    str r0, [r5, r3, lsl #0x2]
    ldr r1, [r4, #0x4]
    mov r0, #0x38
    ldr r1, [r1, #0x38]
    mla r5, r6, r0, r1
    b L_0203bfac
L_0203bf78:
    cmp r5, #0x40
    addne r5, sp, #0x0
    bne L_0203bfac
    add lr, r4, #0x24
    mov ip, r6, lsr #0x5
    ldr r1, =data_020c6018
    ldr r5, [lr, ip, lsl #0x2]
    mov r0, #0x38
    and r2, r6, #0x1f
    mov r3, #0x1
    orr r2, r5, r3, lsl r2
    mla r5, r6, r0, r1
    str r2, [lr, ip, lsl #0x2]
L_0203bfac:
    mov r0, #0x0
    str r0, [r5, #0x0]
    ldr r3, [r4, #0x38]
    ldrh r0, [r3, #0xa]
    add r2, r3, #0x4
    ldrh r1, [r2, r0]
    add r0, r2, r0
    mla r0, r1, r6, r0
    ldr r0, [r0, #0x4]
    ldr r1, =data_020c5e5c
    add r0, r3, r0
    ldrh r0, [r0, #0x1e]
    ands r0, r0, #0x20
    ldrne r0, [r5, #0x0]
    orrne r0, r0, #0x20
    strne r0, [r5, #0x0]
    ldrh r2, [r7, #0x1e]
    ldr r0, =data_020b855c
    ldr ip, [r1, #0x94]
    mov r2, r2, asr #0x6
    and r2, r2, #0x7
    ldr lr, [r0, r2, lsl #0x2]
    ldr r2, [r7, #0x4]
    mvn r3, lr
    and r3, ip, r3
    and r2, r2, lr
    orr r2, r3, r2
    str r2, [r5, #0x4]
    ldrh ip, [r7, #0x1e]
    ldr r3, [r1, #0x98]
    ldr r2, [r7, #0x8]
    mov ip, ip, asr #0x9
    and ip, ip, #0x7
    ldr ip, [r0, ip, lsl #0x2]
    mvn r0, ip
    and r3, r3, r0
    and r0, r2, ip
    orr r0, r3, r0
    str r0, [r5, #0x8]
    ldr r3, [r7, #0x10]
    ldr r0, [r7, #0xc]
    ldr r2, [r1, #0x9c]
    mvn r1, r3
    and r1, r2, r1
    and r0, r0, r3
    orr r0, r1, r0
    str r0, [r5, #0xc]
    ldr r0, [r7, #0x14]
    str r0, [r5, #0x10]
    ldrh r0, [r7, #0x1c]
    str r0, [r5, #0x14]
    ldrh r1, [r7, #0x1e]
    ands r0, r1, #0x1
    beq L_0203c10c
    ands r1, r1, #0x2
    ldrne r1, [r5, #0x0]
    add r0, r7, #0x2c
    orrne r1, r1, #0x1
    strne r1, [r5, #0x0]
    bne L_0203c0b0
    ldr r1, [r0, #0x0]
    str r1, [r5, #0x18]
    ldr r1, [r0, #0x4]
    add r0, r0, #0x8
    str r1, [r5, #0x1c]
L_0203c0b0:
    ldrh r1, [r7, #0x1e]
    ands r1, r1, #0x4
    ldrne r1, [r5, #0x0]
    orrne r1, r1, #0x2
    strne r1, [r5, #0x0]
    bne L_0203c0dc
    ldrsh r1, [r0, #0x0]
    strh r1, [r5, #0x20]
    ldrsh r1, [r0, #0x2]
    add r0, r0, #0x4
    strh r1, [r5, #0x22]
L_0203c0dc:
    ldrh r1, [r7, #0x1e]
    ands r1, r1, #0x8
    ldreq r1, [r0, #0x0]
    streq r1, [r5, #0x24]
    ldreq r0, [r0, #0x4]
    streq r0, [r5, #0x28]
    ldrne r0, [r5, #0x0]
    orrne r0, r0, #0x4
    strne r0, [r5, #0x0]
    ldr r0, [r5, #0x0]
    orr r0, r0, #0x8
    str r0, [r5, #0x0]
L_0203c10c:
    ldr ip, [r4, #0x4]
    ldr r1, [ip, #0x8]
    cmp r1, #0x0
    beq L_0203c14c
    mov r0, r6, lsr #0x5
    add r0, ip, r0, lsl #0x2
    and r2, r6, #0x1f
    mov r3, #0x1
    mov r2, r3, lsl r2
    ldr r0, [r0, #0x3c]
    ands r0, r2, r0
    beq L_0203c14c
    ldr r3, [ip, #0xc]
    mov r0, r5
    mov r2, r6
    blx r3
L_0203c14c:
    ldr r0, [r5, #0x0]
    ands r0, r0, #0x18
    beq L_0203c178
    ldrh r0, [r7, #0x20]
    strh r0, [r5, #0x2c]
    ldrh r0, [r7, #0x22]
    strh r0, [r5, #0x2e]
    ldr r0, [r7, #0x24]
    str r0, [r5, #0x30]
    ldr r0, [r7, #0x28]
    str r0, [r5, #0x34]
L_0203c178:
    str r5, [r4, #0x18]
L_0203c17c:
    ldr r0, [r4, #0xc]
    cmp r0, #0x0
    beq L_0203c1d4
    ldrb r0, [r4, #0x15]
    cmp r0, #0x1
    bne L_0203c1d4
    ldrb r0, [r4, #0x14]
    cmp r0, #0x4
    beq L_0203c1b0
    ldr r1, [r4, #0x0]
    ldr r0, [r4, #0x10]
    cmp r1, r0
    bne L_0203c1d4
L_0203c1b0:
    add r2, r4, #0x8
    ldr r1, [r2, #0x0]
    mov r0, r4
    bic r1, r1, #0x20
    str r1, [r2, #0x0]
    ldr r1, [r4, #0xc]
    blx r1
    mov r0, #0x1
    b L_0203c1d8
L_0203c1d4:
    mov r0, #0x0
L_0203c1d8:
    cmp r0, #0x0
    beq L_0203c1ec
    ldr r0, [r4, #0x8]
    ands r0, r0, #0x20
    bne L_0203c2a0
L_0203c1ec:
    ldr r5, [r4, #0x18]
    ldr r0, [r5, #0xc]
    ands r0, r0, #0x1f0000
    beq L_0203c290
    ldr r0, [r5, #0x0]
    ands r0, r0, #0x20
    addne r1, r5, #0xc
    ldrne r0, [r1, #0x0]
    bicne r0, r0, #0x1f0000
    strne r0, [r1, #0x0]
    add r1, r4, #0x8
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x2
    str r0, [r1, #0x0]
    ldr r0, [r4, #0x8]
    ands r0, r0, #0x80
    bne L_0203c2a0
    ldr r0, =0x293130
    ldr r3, =0x2b2a
    str r0, [sp, #0x48]
    ldr r2, [r5, #0x4]
    add r1, sp, #0x4c
    str r2, [sp, #0x4c]
    ldr r6, [r5, #0x8]
    mov r2, #0x6
    str r6, [sp, #0x50]
    ldr r6, [r5, #0xc]
    str r6, [sp, #0x54]
    str r3, [sp, #0x58]
    ldr r3, [r5, #0x10]
    str r3, [sp, #0x5c]
    ldr r3, [r5, #0x14]
    str r3, [sp, #0x60]
    bl func_020399f4
    ldr r0, [r5, #0x0]
    ands r0, r0, #0x18
    beq L_0203c2a0
    ldr r1, [r4, #0x50]
    mov r0, r5
    blx r1
    b L_0203c2a0
L_0203c290:
    add r1, r4, #0x8
    ldr r0, [r1, #0x0]
    orr r0, r0, #0x2
    str r0, [r1, #0x0]
L_0203c2a0:
    mov r0, #0x0
    str r0, [r4, #0x18]
    ldr r0, [r4, #0xc]
    cmp r0, #0x0
    addeq sp, sp, #0x64
    ldmeqfd sp!, {r4, r5, r6, r7, lr}
    bxeq lr
    ldrb r0, [r4, #0x15]
    cmp r0, #0x2
    addne sp, sp, #0x64
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
    ldrb r0, [r4, #0x14]
    cmp r0, #0x4
    beq L_0203c2f4
    ldr r1, [r4, #0x0]
    ldr r0, [r4, #0x10]
    cmp r1, r0
    addne sp, sp, #0x64
    ldmnefd sp!, {r4, r5, r6, r7, lr}
    bxne lr
L_0203c2f4:
    add r2, r4, #0x8
    ldr r1, [r2, #0x0]
    mov r0, r4
    bic r1, r1, #0x20
    str r1, [r2, #0x0]
    ldr r1, [r4, #0xc]
    blx r1
    add sp, sp, #0x64
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
