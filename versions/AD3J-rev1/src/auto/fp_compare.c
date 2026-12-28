/* Metrowerks runtime: software float and double comparisons; result in the flags, shared special cases.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fp_compare.c */
void DCmp_CallTrap(void);
void DCmp_Invalid(void);
void DCmp_InvalidFlagsEq(void);
void DCmp_InvalidFlagsHi(void);
void DCmp_InvalidFlagsNe(void);
void DCmp_NanA(void);
void DCmp_NanAFlags(void);
void DCmp_NanB(void);
void DCmp_NanBFlags(void);
void DCmp_Unordered(void);
void DCmp_UnorderedFlags(void);
void FCmp_CallTrap(void);
void FCmp_Invalid(void);
void FCmp_InvalidFlagsEq(void);
void FCmp_InvalidFlagsHi(void);
void FCmp_InvalidFlagsNe(void);
void FCmp_NanA(void);
void FCmp_NanAFlags(void);
void FCmp_NanB(void);
void FCmp_NanBFlags(void);
extern void func_0205e1d8();
extern void func_0205e28c();
extern void func_02063538();
// clang-format off
asm void FCmp_ThreeWay(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    mov r2, #3
    bcc FCmp_NanA
    cmp r3, r1, lsl #1
    bcc FCmp_NanB
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    cmp r0, r1
    moveq r0, #0
    movlt r0, #1
    movgt r0, #2
    bx lr
}

asm void FCmp_ThreeWaySignaling(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    cmpcs r3, r1, lsl #1
    movcc r2, #3
    bcc FCmp_Invalid
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    cmp r0, r1
    moveq r0, #0
    movlt r0, #1
    movgt r0, #2
    bx lr
}

asm void _fneq(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    mov r2, #1
    bcc FCmp_NanA
    cmp r3, r1, lsl #1
    bcc FCmp_NanB
    orr r3, r0, r1
    movs r3, r3, lsl #1
    moveq r0, #0
    bxeq lr
    cmp r0, r1
    movne r0, #1
    moveq r0, #0
    bx lr
}

asm void _feq(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    mov r2, #0
    bcc FCmp_NanA
    cmp r3, r1, lsl #1
    bcc FCmp_NanB
    orr r3, r0, r1
    movs r3, r3, lsl #1
    moveq r0, #1
    bxeq lr
    cmp r0, r1
    moveq r0, #1
    movne r0, #0
    bx lr
}

asm void FCmp_EqualFlags(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    bcc FCmp_NanAFlags
    cmp r3, r1, lsl #1
    bcc FCmp_NanBFlags
    orr r3, r0, r1
    movs r3, r3, lsl #1
    bxeq lr
    cmp r0, r1
    bx lr
}

asm void _fls(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    cmpcs r3, r1, lsl #1
    movcc r2, #0
    bcc FCmp_Invalid
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    cmp r0, r1
    movlt r0, #1
    movge r0, #0
    bx lr
}

asm void _fleq(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    cmpcs r3, r1, lsl #1
    movcc r2, #0
    bcc FCmp_Invalid
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    cmp r0, r1
    movle r0, #1
    movgt r0, #0
    bx lr
}

asm void FCmp_FlagsForLess(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    cmpcs r3, r1, lsl #1
    bcc FCmp_InvalidFlagsHi
    orr r3, r0, r1
    movs r3, r3, lsl #1
    cmpeq r0, r0
    bxeq lr
    orrs r2, r0, r1
    bmi L_0205bd94
    cmp r0, r1
    bx lr
L_0205bd94:
    cmp r1, r0
    bx lr
}

asm void _fgr(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    cmpcs r3, r1, lsl #1
    movcc r2, #0
    bcc FCmp_Invalid
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    cmp r0, r1
    movgt r0, #1
    movle r0, #0
    bx lr
}

asm void _fgeq(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    cmpcs r3, r1, lsl #1
    movcc r2, #0
    bcc FCmp_Invalid
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    cmp r0, r1
    movge r0, #1
    movlt r0, #0
    bx lr
}

asm void FCmp_FlagsForGreater(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    cmpcs r3, r1, lsl #1
    bcc FCmp_InvalidFlagsEq
    orr r3, r0, r1
    movs r3, r3, lsl #1
    cmpeq r0, r0
    bxeq lr
    orrs r2, r0, r1
    bmi L_0205be44
    cmp r0, r1
    bx lr
L_0205be44:
    cmp r1, r0
    bx lr
}

asm void FCmp_IsUnordered(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    mov r2, #1
    bcc FCmp_NanA
    cmp r3, r1, lsl #1
    bcc FCmp_NanB
    mov r0, #0
    bx lr
}

asm void FCmp_IsOrdered(void) {
    mov r3, #-16777216
    cmp r3, r0, lsl #1
    mov r2, #0
    bcc FCmp_NanA
    cmp r3, r1, lsl #1
    bcc FCmp_NanB
    mov r0, #1
    bx lr
}

asm void FCmp_Invalid(void) {
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #256
    bne FCmp_CallTrap
    orr r3, r3, #1
    str r3, [r12]
    mov r0, r2
    bx lr
}

asm void FCmp_InvalidFlagsNe(void) {
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #256
    bne FCmp_CallTrap
    orr r3, r3, #1
    str r3, [r12]
    movs r2, #1
    bx lr
}

asm void FCmp_InvalidFlagsHi(void) {
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #256
    bne FCmp_CallTrap
    orr r3, r3, #1
    str r3, [r12]
    mov r2, #-16777216
    adds r2, r2, #268435456
    bx lr
}

asm void FCmp_InvalidFlagsEq(void) {
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #256
    bne FCmp_CallTrap
    orr r3, r3, #1
    str r3, [r12]
    mov r2, #0
    adds r2, r2, #0
    bx lr
}

asm void FCmp_NanA(void) {
    tst r0, #4194304
    beq FCmp_Invalid
    cmp r3, r1, lsl #1
    movcs r0, r2
    bxcs lr
}

asm void FCmp_NanB(void) {
    tst r1, #4194304
    beq FCmp_Invalid
    mov r0, r2
    bx lr
}

asm void FCmp_NanAFlags(void) {
    tst r0, #4194304
    beq FCmp_InvalidFlagsNe
    cmp r3, r1, lsl #1
    dcd 0x3a000001 // bcc FCmp_NanBFlags, the next function
    movs r2, #1
    bx lr
}

asm void FCmp_NanBFlags(void) {
    tst r1, #4194304
    beq FCmp_InvalidFlagsNe
    movs r2, #1
    bx lr
}

asm void DCmp_ThreeWay(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205bfec
    cmn r12, r3, lsl #1
    bcs L_0205c008
L_0205bfa4:
    orrs r12, r3, r1
    bmi L_0205bfc4
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205bfc4:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205bfec:
    movne r12, #3
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #3
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205bfa4
L_0205c008:
    movne r12, #3
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #3
    bhi DCmp_NanB
    b L_0205bfa4
}

asm void DCmp_ThreeWaySignaling(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c07c
    cmn r12, r3, lsl #1
    bcs L_0205c098
L_0205c034:
    orrs r12, r3, r1
    bmi L_0205c054
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205c054:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205c07c:
    movne r12, #3
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #3
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c034
L_0205c098:
    movne r12, #3
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #3
    bhi DCmp_Invalid
    b L_0205c034
}

asm void _dneq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c104
    cmn r12, r3, lsl #1
    bcs L_0205c120
L_0205c0c4:
    orrs r12, r3, r1
    bmi L_0205c0e0
    cmp r1, r3
    cmpeq r0, r2
    movne r0, #1
    moveq r0, #0
    bx lr
L_0205c0e0:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movne r0, #1
    moveq r0, #0
    bx lr
L_0205c104:
    movne r12, #1
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #1
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c0c4
L_0205c120:
    movne r12, #1
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #1
    bhi DCmp_NanB
    b L_0205c0c4
}

asm void _deq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c18c
    cmn r12, r3, lsl #1
    bcs L_0205c1a8
L_0205c14c:
    orrs r12, r3, r1
    bmi L_0205c168
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #1
    movne r0, #0
    bx lr
L_0205c168:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #1
    movne r0, #0
    bx lr
L_0205c18c:
    movne r12, #0
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c14c
L_0205c1a8:
    movne r12, #0
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_NanB
    b L_0205c14c
}

asm void DCmp_EqualFlags(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c200
    cmn r12, r3, lsl #1
    bcs L_0205c214
L_0205c1d4:
    orrs r12, r3, r1
    bmi L_0205c1e8
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c1e8:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c200:
    bne DCmp_NanAFlags
    cmp r0, #0
    bhi DCmp_NanAFlags
    cmn r12, r3, lsl #1
    bcc L_0205c1d4
L_0205c214:
    bne DCmp_NanBFlags
    cmp r2, #0
    bhi DCmp_NanBFlags
    b L_0205c1d4
}

asm void _dls(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c278
    cmn r12, r3, lsl #1
    bcs L_0205c294
L_0205c238:
    orrs r12, r3, r1
    bmi L_0205c254
    cmp r1, r3
    cmpeq r0, r2
    movcc r0, #1
    movcs r0, #0
    bx lr
L_0205c254:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movcc r0, #1
    movcs r0, #0
    bx lr
L_0205c278:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c238
L_0205c294:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c238
}

asm void _dleq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c300
    cmn r12, r3, lsl #1
    bcs L_0205c31c
L_0205c2c0:
    orrs r12, r3, r1
    bmi L_0205c2dc
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #1
    movhi r0, #0
    bx lr
L_0205c2dc:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #1
    movhi r0, #0
    bx lr
L_0205c300:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c2c0
L_0205c31c:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c2c0
}

asm void DCmp_FlagsForLess(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c378
    cmn r12, r3, lsl #1
    bcs L_0205c38c
L_0205c348:
    orrs r12, r3, r1
    bmi L_0205c35c
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c35c:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c378:
    bne DCmp_InvalidFlagsHi
    cmp r0, #0
    bhi DCmp_InvalidFlagsHi
    cmn r12, r3, lsl #1
    bcc L_0205c348
L_0205c38c:
    bne DCmp_InvalidFlagsHi
    cmp r2, #0
    bhi DCmp_InvalidFlagsHi
    b L_0205c348
}

asm void _dgr(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c3f0
    cmn r12, r3, lsl #1
    bcs L_0205c40c
L_0205c3b0:
    orrs r12, r3, r1
    bmi L_0205c3cc
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #1
    movls r0, #0
    bx lr
L_0205c3cc:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #1
    movls r0, #0
    bx lr
L_0205c3f0:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c3b0
L_0205c40c:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c3b0
}

asm void _dgeq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c478
    cmn r12, r3, lsl #1
    bcs L_0205c494
L_0205c438:
    orrs r12, r3, r1
    bmi L_0205c454
    cmp r1, r3
    cmpeq r0, r2
    movcs r0, #1
    movcc r0, #0
    bx lr
L_0205c454:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movcs r0, #1
    movcc r0, #0
    bx lr
L_0205c478:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c438
L_0205c494:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c438
}

asm void DCmp_FlagsForGreater(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c4f0
    cmn r12, r3, lsl #1
    bcs L_0205c504
L_0205c4c0:
    orrs r12, r3, r1
    bmi L_0205c4d4
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c4d4:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c4f0:
    bne DCmp_InvalidFlagsEq
    cmp r0, #0
    bhi DCmp_InvalidFlagsEq
    cmn r12, r3, lsl #1
    bcc L_0205c4c0
L_0205c504:
    bne DCmp_InvalidFlagsEq
    cmp r2, #0
    bhi DCmp_InvalidFlagsEq
    b L_0205c4c0
}

asm void DCmp_IsUnordered(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c530
    cmn r12, r3, lsl #1
    bcs L_0205c54c
L_0205c528:
    mov r0, #0
    bx lr
L_0205c530:
    movne r12, #1
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #1
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c528
L_0205c54c:
    movne r12, #1
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #1
    bhi DCmp_NanB
    b L_0205c528
}

asm void DCmp_IsOrdered(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c580
    cmn r12, r3, lsl #1
    bcs L_0205c59c
L_0205c578:
    mov r0, #1
    bx lr
L_0205c580:
    movne r12, #0
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c578
L_0205c59c:
    movne r12, #0
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_NanB
    b L_0205c578
}

asm void DCmp_Invalid(void) {
    stmfd sp!, {r12, lr}
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr lr, [r12]
    tst lr, #256
    bne DCmp_CallTrap
    orr lr, lr, #1
    str lr, [r12]
    ldmfd sp!, {r0}
    ldmfd sp!, {lr}
    bx lr
}

asm void DCmp_InvalidFlagsNe(void) {
    stmfd sp!, {r12, lr}
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr lr, [r12]
    tst lr, #256
    bne DCmp_CallTrap
    orr lr, lr, #1
    str lr, [r12]
    add sp, sp, #4
    movs r12, #1
    ldmfd sp!, {lr}
    bx lr
}

asm void DCmp_InvalidFlagsHi(void) {
    stmfd sp!, {r12, lr}
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr lr, [r12]
    tst lr, #256
    bne DCmp_CallTrap
    orr lr, lr, #1
    str lr, [r12]
    add sp, sp, #4
    mov r12, #-16777216
    adds r12, r12, #268435456
    ldmfd sp!, {lr}
    bx lr
}

asm void DCmp_InvalidFlagsEq(void) {
    stmfd sp!, {r12, lr}
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02063538
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr lr, [r12]
    tst lr, #256
    bne DCmp_CallTrap
    orr lr, lr, #1
    str lr, [r12]
    add sp, sp, #4
    mov r12, #0
    adds r12, r12, #0
    ldmfd sp!, {lr}
    bx lr
}

asm void DCmp_NanA(void) {
    tst r1, #524288
    beq DCmp_Invalid
    stmfd sp!, {r12}
    mov r12, #2097152
    cmn r12, r3, lsl #1
    ldmfd sp!, {r12}
    bcc DCmp_Unordered
    dcd 0x1a000001 // bne DCmp_NanB, the next function
    cmp r2, #0
    beq DCmp_Unordered
}

asm void DCmp_NanB(void) {
    tst r3, #524288
    beq DCmp_Invalid
}

asm void DCmp_Unordered(void) {
    mov r0, r12
    bx lr
}

asm void DCmp_NanAFlags(void) {
    tst r1, #524288
    beq DCmp_InvalidFlagsNe
    stmfd sp!, {r12}
    mov r12, #2097152
    cmn r12, r3, lsl #1
    ldmfd sp!, {r12}
    bcc DCmp_UnorderedFlags
    dcd 0x1a000001 // bne DCmp_NanBFlags, the next function
    cmp r2, #0
    beq DCmp_UnorderedFlags
}

asm void DCmp_NanBFlags(void) {
    tst r3, #524288
    beq DCmp_InvalidFlagsNe
}

asm void DCmp_UnorderedFlags(void) {
    movs r12, #1
    bx lr
}

asm void FCmp_CallTrap(void) {
    stmfd sp!, {lr}
    ldr r2, [pc, #32]
    bl func_0205e28c
    ldmfd sp!, {lr}
    bx lr
}

asm void DCmp_CallTrap(void) {
    ldr r12, [pc, #20]
    stmfd sp!, {r12}
    bl func_0205e1d8
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
    dcd 0x04000049
    dcd 0x040000c9
}
// clang-format on
