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
extern void func_02059960();
extern void func_02059a2c();
extern void func_0205ed88();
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
    bmi L_0205751c
    cmp r0, r1
    bx lr
L_0205751c:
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
    bmi L_020575cc
    cmp r0, r1
    bx lr
L_020575cc:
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
    bl func_0205ed88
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
    bl func_0205ed88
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
    bl func_0205ed88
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
    bl func_0205ed88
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
    bcs L_02057774
    cmn r12, r3, lsl #1
    bcs L_02057790
L_0205772c:
    orrs r12, r3, r1
    bmi L_0205774c
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_0205774c:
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
L_02057774:
    movne r12, #3
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #3
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205772c
L_02057790:
    movne r12, #3
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #3
    bhi DCmp_NanB
    b L_0205772c
}

asm void DCmp_ThreeWaySignaling(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057804
    cmn r12, r3, lsl #1
    bcs L_02057820
L_020577bc:
    orrs r12, r3, r1
    bmi L_020577dc
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
L_020577dc:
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
L_02057804:
    movne r12, #3
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #3
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_020577bc
L_02057820:
    movne r12, #3
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #3
    bhi DCmp_Invalid
    b L_020577bc
}

asm void _dneq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_0205788c
    cmn r12, r3, lsl #1
    bcs L_020578a8
L_0205784c:
    orrs r12, r3, r1
    bmi L_02057868
    cmp r1, r3
    cmpeq r0, r2
    movne r0, #1
    moveq r0, #0
    bx lr
L_02057868:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movne r0, #1
    moveq r0, #0
    bx lr
L_0205788c:
    movne r12, #1
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #1
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_0205784c
L_020578a8:
    movne r12, #1
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #1
    bhi DCmp_NanB
    b L_0205784c
}

asm void _deq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057914
    cmn r12, r3, lsl #1
    bcs L_02057930
L_020578d4:
    orrs r12, r3, r1
    bmi L_020578f0
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #1
    movne r0, #0
    bx lr
L_020578f0:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #1
    movne r0, #0
    bx lr
L_02057914:
    movne r12, #0
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_020578d4
L_02057930:
    movne r12, #0
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_NanB
    b L_020578d4
}

asm void DCmp_EqualFlags(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057988
    cmn r12, r3, lsl #1
    bcs L_0205799c
L_0205795c:
    orrs r12, r3, r1
    bmi L_02057970
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_02057970:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_02057988:
    bne DCmp_NanAFlags
    cmp r0, #0
    bhi DCmp_NanAFlags
    cmn r12, r3, lsl #1
    bcc L_0205795c
L_0205799c:
    bne DCmp_NanBFlags
    cmp r2, #0
    bhi DCmp_NanBFlags
    b L_0205795c
}

asm void _dls(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057a00
    cmn r12, r3, lsl #1
    bcs L_02057a1c
L_020579c0:
    orrs r12, r3, r1
    bmi L_020579dc
    cmp r1, r3
    cmpeq r0, r2
    movcc r0, #1
    movcs r0, #0
    bx lr
L_020579dc:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movcc r0, #1
    movcs r0, #0
    bx lr
L_02057a00:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_020579c0
L_02057a1c:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_020579c0
}

asm void _dleq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057a88
    cmn r12, r3, lsl #1
    bcs L_02057aa4
L_02057a48:
    orrs r12, r3, r1
    bmi L_02057a64
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #1
    movhi r0, #0
    bx lr
L_02057a64:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #1
    movhi r0, #0
    bx lr
L_02057a88:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_02057a48
L_02057aa4:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_02057a48
}

asm void DCmp_FlagsForLess(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057b00
    cmn r12, r3, lsl #1
    bcs L_02057b14
L_02057ad0:
    orrs r12, r3, r1
    bmi L_02057ae4
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_02057ae4:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_02057b00:
    bne DCmp_InvalidFlagsHi
    cmp r0, #0
    bhi DCmp_InvalidFlagsHi
    cmn r12, r3, lsl #1
    bcc L_02057ad0
L_02057b14:
    bne DCmp_InvalidFlagsHi
    cmp r2, #0
    bhi DCmp_InvalidFlagsHi
    b L_02057ad0
}

asm void _dgr(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057b78
    cmn r12, r3, lsl #1
    bcs L_02057b94
L_02057b38:
    orrs r12, r3, r1
    bmi L_02057b54
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #1
    movls r0, #0
    bx lr
L_02057b54:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #1
    movls r0, #0
    bx lr
L_02057b78:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_02057b38
L_02057b94:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_02057b38
}

asm void _dgeq(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057c00
    cmn r12, r3, lsl #1
    bcs L_02057c1c
L_02057bc0:
    orrs r12, r3, r1
    bmi L_02057bdc
    cmp r1, r3
    cmpeq r0, r2
    movcs r0, #1
    movcc r0, #0
    bx lr
L_02057bdc:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movcs r0, #1
    movcc r0, #0
    bx lr
L_02057c00:
    movne r12, #0
    bne DCmp_Invalid
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_Invalid
    cmn r12, r3, lsl #1
    bcc L_02057bc0
L_02057c1c:
    movne r12, #0
    bne DCmp_Invalid
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_Invalid
    b L_02057bc0
}

asm void DCmp_FlagsForGreater(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057c78
    cmn r12, r3, lsl #1
    bcs L_02057c8c
L_02057c48:
    orrs r12, r3, r1
    bmi L_02057c5c
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_02057c5c:
    orr r12, r0, r12, lsl #1
    orrs r12, r12, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_02057c78:
    bne DCmp_InvalidFlagsEq
    cmp r0, #0
    bhi DCmp_InvalidFlagsEq
    cmn r12, r3, lsl #1
    bcc L_02057c48
L_02057c8c:
    bne DCmp_InvalidFlagsEq
    cmp r2, #0
    bhi DCmp_InvalidFlagsEq
    b L_02057c48
}

asm void DCmp_IsUnordered(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057cb8
    cmn r12, r3, lsl #1
    bcs L_02057cd4
L_02057cb0:
    mov r0, #0
    bx lr
L_02057cb8:
    movne r12, #1
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #1
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_02057cb0
L_02057cd4:
    movne r12, #1
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #1
    bhi DCmp_NanB
    b L_02057cb0
}

asm void DCmp_IsOrdered(void) {
    mov r12, #2097152
    cmn r12, r1, lsl #1
    bcs L_02057d08
    cmn r12, r3, lsl #1
    bcs L_02057d24
L_02057d00:
    mov r0, #1
    bx lr
L_02057d08:
    movne r12, #0
    bne DCmp_NanA
    cmp r0, #0
    movhi r12, #0
    bhi DCmp_NanA
    cmn r12, r3, lsl #1
    bcc L_02057d00
L_02057d24:
    movne r12, #0
    bne DCmp_NanB
    cmp r2, #0
    movhi r12, #0
    bhi DCmp_NanB
    b L_02057d00
}

asm void DCmp_Invalid(void) {
    stmfd sp!, {r12, lr}
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_0205ed88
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
    bl func_0205ed88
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
    bl func_0205ed88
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
    bl func_0205ed88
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
    bl func_02059a2c
    ldmfd sp!, {lr}
    bx lr
}

asm void DCmp_CallTrap(void) {
    ldr r12, [pc, #20]
    stmfd sp!, {r12}
    bl func_02059960
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
    dcd 0x04000049
    dcd 0x040000c9
}
// clang-format on
