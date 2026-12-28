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
extern void func_0205e570();
extern void func_0205e624();
extern void func_020638d0();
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
    bmi L_0205c12c
    cmp r0, r1
    bx lr
L_0205c12c:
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
    bmi L_0205c1dc
    cmp r0, r1
    bx lr
L_0205c1dc:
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
    bl func_020638d0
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
    bl func_020638d0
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
    bl func_020638d0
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
    bl func_020638d0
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
    bcs L_0205c384
    cmn r12, r3, lsl #1
    bcs L_0205c3a0
L_0205c33c:
    orrs r12, r3, r1
    bmi L_0205c35c
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205c35c:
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
L_0205c384:
    movne r12, #3
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #3
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c33c
L_0205c3a0:
    movne r12, #3
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #3
    bhi DCmp_NanB
    b L_0205c33c
}

asm void DCmp_ThreeWaySignaling(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c414
    cmn r12, r3, lsl #1
    bcs L_0205c430
L_0205c3cc:
    orrs r12, r3, r1
    bmi L_0205c3ec
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205c3ec:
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
L_0205c414:
    movne r12, #3
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #3
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c3cc
L_0205c430:
    movne r12, #3
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #3
    bhi DCmp_Invalid
    b L_0205c3cc
}

asm void _dneq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c49c
    cmn r12, r3, lsl #1
    bcs L_0205c4b8
L_0205c45c:
    orrs r12, r3, r1
    bmi L_0205c478
    cmp r1, r3
    cmpeq r0, r2
    movne r0, #1
    moveq r0, #0
    bx lr
L_0205c478:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movne r0, #1
    moveq r0, #0
    bx lr
L_0205c49c:
    movne r12, #1
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #1
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c45c
L_0205c4b8:
    movne r12, #1
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #1
    bhi DCmp_NanB
    b L_0205c45c
}

asm void _deq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c524
    cmn r12, r3, lsl #1
    bcs L_0205c540
L_0205c4e4:
    orrs r12, r3, r1
    bmi L_0205c500
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #1
    movne r0, #0
    bx lr
L_0205c500:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #1
    movne r0, #0
    bx lr
L_0205c524:
    movne r12, #0
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c4e4
L_0205c540:
    movne r12, #0
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_NanB
    b L_0205c4e4
}

asm void DCmp_EqualFlags(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c598
    cmn r12, r3, lsl #1
    bcs L_0205c5ac
L_0205c56c:
    orrs r12, r3, r1
    bmi L_0205c580
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c580:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c598:
    bne DCmp_NanAFlags
    cmp r0, #0
    bhi DCmp_NanAFlags
    cmn r12, r3, lsl #1
    bcc L_0205c56c
L_0205c5ac:
    bne DCmp_NanBFlags
    cmp r2, #0
    bhi DCmp_NanBFlags
    b L_0205c56c
}

asm void _dls(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c610
    cmn r12, r3, lsl #1
    bcs L_0205c62c
L_0205c5d0:
    orrs r12, r3, r1
    bmi L_0205c5ec
    cmp r1, r3
    cmpeq r0, r2
    movcc r0, #1
    movcs r0, #0
    bx lr
L_0205c5ec:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movcc r0, #1
    movcs r0, #0
    bx lr
L_0205c610:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c5d0
L_0205c62c:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c5d0
}

asm void _dleq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c698
    cmn r12, r3, lsl #1
    bcs L_0205c6b4
L_0205c658:
    orrs r12, r3, r1
    bmi L_0205c674
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #1
    movhi r0, #0
    bx lr
L_0205c674:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #1
    movhi r0, #0
    bx lr
L_0205c698:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c658
L_0205c6b4:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c658
}

asm void DCmp_FlagsForLess(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c710
    cmn r12, r3, lsl #1
    bcs L_0205c724
L_0205c6e0:
    orrs r12, r3, r1
    bmi L_0205c6f4
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c6f4:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c710:
    bne DCmp_InvalidFlagsHi
    cmp r0, #0
    bhi DCmp_InvalidFlagsHi
    cmn r12, r3, lsl #1
    bcc L_0205c6e0
L_0205c724:
    bne DCmp_InvalidFlagsHi
    cmp r2, #0
    bhi DCmp_InvalidFlagsHi
    b L_0205c6e0
}

asm void _dgr(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c788
    cmn r12, r3, lsl #1
    bcs L_0205c7a4
L_0205c748:
    orrs r12, r3, r1
    bmi L_0205c764
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #1
    movls r0, #0
    bx lr
L_0205c764:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #1
    movls r0, #0
    bx lr
L_0205c788:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c748
L_0205c7a4:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c748
}

asm void _dgeq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c810
    cmn r12, r3, lsl #1
    bcs L_0205c82c
L_0205c7d0:
    orrs r12, r3, r1
    bmi L_0205c7ec
    cmp r1, r3
    cmpeq r0, r2
    movcs r0, #1
    movcc r0, #0
    bx lr
L_0205c7ec:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movcs r0, #1
    movcc r0, #0
    bx lr
L_0205c810:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_0205c7d0
L_0205c82c:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_0205c7d0
}

asm void DCmp_FlagsForGreater(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c888
    cmn r12, r3, lsl #1
    bcs L_0205c89c
L_0205c858:
    orrs r12, r3, r1
    bmi L_0205c86c
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_0205c86c:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_0205c888:
    bne DCmp_InvalidFlagsEq
    cmp r0, #0
    bhi DCmp_InvalidFlagsEq
    cmn r12, r3, lsl #1
    bcc L_0205c858
L_0205c89c:
    bne DCmp_InvalidFlagsEq
    cmp r2, #0
    bhi DCmp_InvalidFlagsEq
    b L_0205c858
}

asm void DCmp_IsUnordered(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c8c8
    cmn r12, r3, lsl #1
    bcs L_0205c8e4
L_0205c8c0:
    mov r0, #0
    bx lr
L_0205c8c8:
    movne r12, #1
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #1
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c8c0
L_0205c8e4:
    movne r12, #1
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #1
    bhi DCmp_NanB
    b L_0205c8c0
}

asm void DCmp_IsOrdered(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205c918
    cmn r12, r3, lsl #1
    bcs L_0205c934
L_0205c910:
    mov r0, #1
    bx lr
L_0205c918:
    movne r12, #0
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205c910
L_0205c934:
    movne r12, #0
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_NanB
    b L_0205c910
}

asm void DCmp_Invalid(void) {
    stmfd sp!, {r12, lr}
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_020638d0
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
    bl func_020638d0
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
    bl func_020638d0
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
    bl func_020638d0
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
    bl func_0205e624
    ldmfd sp!, {lr}
    bx lr
}

asm void DCmp_CallTrap(void) {
    ldr r12, [pc, #20]
    stmfd sp!, {r12}
    bl func_0205e570
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
    dcd 0x04000049
    dcd 0x040000c9
}
// clang-format on
