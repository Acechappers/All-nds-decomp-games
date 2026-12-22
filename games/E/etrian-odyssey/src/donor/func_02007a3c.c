/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020aba94 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020aba94.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
extern void func_02007a3c(const void *srcp, void *destp);
// clang-format off
#pragma thumb off
asm void func_02007a3c(register const void *srcp, register void *destp)
{

    stmdb sp!, {r4}
	ldmia r0, {r2}
	mov r3, #0
	and r4, r2, #0xf
	mov r2, r2, lsr #8
	cmp r4, #1
	bne @30
	add r0, r0, #3
	sub r1, r1, #1

@29:
	ldrb r4, [r0, #1]!
	subs r2, r2, #1
	add r3, r3, r4
	strb r3, [r1, #1]!
	bgt @29
	b @32

@30:
	add r0, r0, #2
	sub r1, r1, #2

@31:
	ldrh r4, [r0, #2]!
	subs r2, r2, #2
	add r3, r3, r4
	strh r3, [r1, #2]!
	bgt @31

@32:
	ldmia sp!, {r4}
	bx lr

}
// clang-format on
