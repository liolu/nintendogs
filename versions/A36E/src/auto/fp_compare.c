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
extern void func_0205e45c();
extern void func_0205e510();
extern void func_020637bc();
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
    bmi L_0205c018
    cmp r0, r1
    bx lr
L_0205c018:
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
    bmi L_0205c0c8
    cmp r0, r1
    bx lr
L_0205c0c8:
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
    bl func_020637bc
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
    bl func_020637bc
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
    bl func_020637bc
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
    bl func_020637bc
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
    bcs L_0205c270
    cmn r12, r3, lsl #1
    bcs L_0205c28c
L_0205c228:
    orrs r12, r3, r1
    bmi L_0205c248
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205c248:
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
L_0205c270:
    movne r12, #3
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #3
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c228
L_0205c28c:
    movne r12, #3
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #3
    bhi DCmp_NanB
    b L_0205c228
}

asm void DCmp_ThreeWaySignaling(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c300
    cmn r12, r3, lsl #1
    bcs L_0205c31c
L_0205c2b8:
    orrs r12, r3, r1
    bmi L_0205c2d8
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205c2d8:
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
L_0205c300:
    movne r12, #3
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #3
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c2b8
L_0205c31c:
    movne r12, #3
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #3
    bhi DCmp_Invalid
    b L_0205c2b8
}

asm void _dneq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c388
    cmn r12, r3, lsl #1
    bcs L_0205c3a4
L_0205c348:
    orrs r12, r3, r1
    bmi L_0205c364
    cmp r1, r3
    cmpeq r0, r2
    movne r0, #1
    moveq r0, #0
    bx lr
L_0205c364:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movne r0, #1
    moveq r0, #0
    bx lr
L_0205c388:
    movne r12, #1
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #1
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c348
L_0205c3a4:
    movne r12, #1
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #1
    bhi DCmp_NanB
    b L_0205c348
}

asm void _deq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c410
    cmn r12, r3, lsl #1
    bcs L_0205c42c
L_0205c3d0:
    orrs r12, r3, r1
    bmi L_0205c3ec
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #1
    movne r0, #0
    bx lr
L_0205c3ec:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #1
    movne r0, #0
    bx lr
L_0205c410:
    movne r12, #0
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c3d0
L_0205c42c:
    movne r12, #0
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_NanB
    b L_0205c3d0
}

asm void DCmp_EqualFlags(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c484
    cmn r12, r3, lsl #1
    bcs L_0205c498
L_0205c458:
    orrs r12, r3, r1
    bmi L_0205c46c
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c46c:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c484:
    bne DCmp_NanAFlags
    cmp r0, #0
    bhi DCmp_NanAFlags
    cmn r12, r3, lsl #1
    bcc L_0205c458
L_0205c498:
    bne DCmp_NanBFlags
    cmp r2, #0
    bhi DCmp_NanBFlags
    b L_0205c458
}

asm void _dls(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c4fc
    cmn r12, r3, lsl #1
    bcs L_0205c518
L_0205c4bc:
    orrs r12, r3, r1
    bmi L_0205c4d8
    cmp r1, r3
    cmpeq r0, r2
    movcc r0, #1
    movcs r0, #0
    bx lr
L_0205c4d8:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movcc r0, #1
    movcs r0, #0
    bx lr
L_0205c4fc:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c4bc
L_0205c518:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c4bc
}

asm void _dleq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c584
    cmn r12, r3, lsl #1
    bcs L_0205c5a0
L_0205c544:
    orrs r12, r3, r1
    bmi L_0205c560
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #1
    movhi r0, #0
    bx lr
L_0205c560:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #1
    movhi r0, #0
    bx lr
L_0205c584:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c544
L_0205c5a0:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c544
}

asm void DCmp_FlagsForLess(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c5fc
    cmn r12, r3, lsl #1
    bcs L_0205c610
L_0205c5cc:
    orrs r12, r3, r1
    bmi L_0205c5e0
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c5e0:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c5fc:
    bne DCmp_InvalidFlagsHi
    cmp r0, #0
    bhi DCmp_InvalidFlagsHi
    cmn r12, r3, lsl #1
    bcc L_0205c5cc
L_0205c610:
    bne DCmp_InvalidFlagsHi
    cmp r2, #0
    bhi DCmp_InvalidFlagsHi
    b L_0205c5cc
}

asm void _dgr(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c674
    cmn r12, r3, lsl #1
    bcs L_0205c690
L_0205c634:
    orrs r12, r3, r1
    bmi L_0205c650
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #1
    movls r0, #0
    bx lr
L_0205c650:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #1
    movls r0, #0
    bx lr
L_0205c674:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c634
L_0205c690:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c634
}

asm void _dgeq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c6fc
    cmn r12, r3, lsl #1
    bcs L_0205c718
L_0205c6bc:
    orrs r12, r3, r1
    bmi L_0205c6d8
    cmp r1, r3
    cmpeq r0, r2
    movcs r0, #1
    movcc r0, #0
    bx lr
L_0205c6d8:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movcs r0, #1
    movcc r0, #0
    bx lr
L_0205c6fc:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c6bc
L_0205c718:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c6bc
}

asm void DCmp_FlagsForGreater(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c774
    cmn r12, r3, lsl #1
    bcs L_0205c788
L_0205c744:
    orrs r12, r3, r1
    bmi L_0205c758
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c758:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c774:
    bne DCmp_InvalidFlagsEq
    cmp r0, #0
    bhi DCmp_InvalidFlagsEq
    cmn r12, r3, lsl #1
    bcc L_0205c744
L_0205c788:
    bne DCmp_InvalidFlagsEq
    cmp r2, #0
    bhi DCmp_InvalidFlagsEq
    b L_0205c744
}

asm void DCmp_IsUnordered(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c7b4
    cmn r12, r3, lsl #1
    bcs L_0205c7d0
L_0205c7ac:
    mov r0, #0
    bx lr
L_0205c7b4:
    movne r12, #1
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #1
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c7ac
L_0205c7d0:
    movne r12, #1
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #1
    bhi DCmp_NanB
    b L_0205c7ac
}

asm void DCmp_IsOrdered(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c804
    cmn r12, r3, lsl #1
    bcs L_0205c820
L_0205c7fc:
    mov r0, #1
    bx lr
L_0205c804:
    movne r12, #0
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c7fc
L_0205c820:
    movne r12, #0
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_NanB
    b L_0205c7fc
}

asm void DCmp_Invalid(void) {
    stmfd sp!, {r12, lr}
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020637bc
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
    bl func_020637bc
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
    bl func_020637bc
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
    bl func_020637bc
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
    bl func_0205e510
    ldmfd sp!, {lr}
    bx lr
}

asm void DCmp_CallTrap(void) {
    ldr r12, [pc, #20]
    stmfd sp!, {r12}
    bl func_0205e45c
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
    dcd 0x04000049
    dcd 0x040000c9
}// clang-format on
