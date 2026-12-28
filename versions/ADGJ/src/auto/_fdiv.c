/* Metrowerks runtime: software float division; reciprocal byte table stored inside the code and read by sub r0, pc.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/fdiv.c */
extern void func_0208dea4();
extern void func_0208df40();
extern void func_02093150();
// clang-format off
asm void _frdiv(void) {
    eor r0, r0, r1
    eor r1, r0, r1
    eor r0, r0, r1
}

asm void _fdiv(void) {
    stmfd sp!, {r0, r1, lr}
    mov r12, #255
    ands r3, r12, r0, lsr #23
    cmpne r3, #255
    beq L_0208c5dc
    ands r12, r12, r1, lsr #23
    cmpne r12, #255
    beq L_0208c618
    orr r1, r1, #8388608
    orr r0, r0, #8388608
    bic r2, r0, #-16777216
    bic lr, r1, #-16777216
L_0208c390:
    cmp r2, lr
    movcc r2, r2, lsl #1
    subcc r3, r3, #1
    teq r0, r1
    sub r0, pc, #4
    ldrb r1, [r0, lr, lsr #15]
    rsb lr, lr, #0
    mov r0, lr, asr #1
    mul r0, r1, r0
    add r0, r0, #-2147483648
    mov r0, r0, lsr #6
    mul r0, r1, r0
    mov r0, r0, lsr #14
    mul r1, lr, r0
    sub r12, r3, r12
    mov r1, r1, lsr #12
    mul r1, r0, r1
    mov r0, r0, lsl #14
    add r0, r0, r1, lsr #15
    umull r1, r0, r2, r0
    mov r3, r0
    orrmi r0, r0, #-2147483648
    adds r12, r12, #126
    bmi L_0208c6e0
    cmp r12, #254
    bge L_0208c8e0
    add r0, r0, r12, lsl #23
    rsb lr, lr, #0
    mul r1, lr, r3
    cmp r1, r2, lsl #23
    addeq sp, sp, #8
    ldmeqfd sp!, {lr}
    bxeq lr
    add r1, r1, lr
    cmp r1, r2, lsl #23
    beq L_0208c7a0
    addmi r0, r0, #1
    subpl r1, r1, lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02093150
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0208ca34
    orr r3, r3, #16
    str r3, [r12]
    tst r3, #8388608
    bne L_0208c5a4
    tst r3, #4194304
    bne L_0208c5c8
    add r1, lr, r1, lsl #1
    cmp r1, r2, lsl #24
    addpl sp, sp, #8
    ldmplfd sp!, {lr}
    bxpl lr
L_0208c470:
    add r0, r0, #1
    mov lr, r0, lsl #1
    cmn lr, #16777216
    addcc sp, sp, #8
    ldmccfd sp!, {lr}
    bxcc lr
    tst r3, #1024
    bne L_0208c9bc
    orr r3, r3, #20
    str r3, [r12]
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
    dcd 0xfdfeffff
    dcd 0xf9fafbfc
    dcd 0xf5f6f7f8
    dcd 0xf1f2f3f4
    dcd 0xeeeff0f0
    dcd 0xeaebeced
    dcd 0xe7e8e9ea
    dcd 0xe4e5e6e6
    dcd 0xe1e2e2e3
    dcd 0xdedfdfe0
    dcd 0xdbdcdcdd
    dcd 0xd8d9d9da
    dcd 0xd5d6d7d7
    dcd 0xd2d3d4d4
    dcd 0xd0d0d1d2
    dcd 0xcdcececf
    dcd 0xcbcbcccc
    dcd 0xc8c9c9ca
    dcd 0xc6c6c7c8
    dcd 0xc3c4c5c5
    dcd 0xc1c2c2c3
    dcd 0xbfbfc0c0
    dcd 0xbdbdbebe
    dcd 0xbabbbcbc
    dcd 0xb8b9b9ba
    dcd 0xb6b7b7b8
    dcd 0xb4b5b5b6
    dcd 0xb2b3b3b4
    dcd 0xb0b1b1b2
    dcd 0xafafafb0
    dcd 0xadadaeae
    dcd 0xababacac
    dcd 0xa9aaaaaa
    dcd 0xa7a8a8a9
    dcd 0xa6a6a7a7
    dcd 0xa4a4a5a5
    dcd 0xa2a3a3a4
    dcd 0xa1a1a2a2
    dcd 0x9fa0a0a0
    dcd 0x9e9e9e9f
    dcd 0x9c9d9d9d
    dcd 0x9b9b9b9c
    dcd 0x999a9a9a
    dcd 0x98989999
    dcd 0x96979798
    dcd 0x95959696
    dcd 0x94949495
    dcd 0x92939393
    dcd 0x91919292
    dcd 0x90909191
    dcd 0x8f8f8f90
    dcd 0x8d8e8e8e
    dcd 0x8c8c8d8d
    dcd 0x8b8b8c8c
    dcd 0x8a8a8a8b
    dcd 0x8989898a
    dcd 0x88888888
    dcd 0x86878787
    dcd 0x85868686
    dcd 0x84858585
    dcd 0x83838484
    dcd 0x82828383
    dcd 0x81818282
    dcd 0x80808181
L_0208c5a4:
    tst r3, #4194304
    addne sp, sp, #8
    ldmnefd sp!, {lr}
    bxne lr
    cmp r0, #0
    bmi L_0208c470
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c5c8:
    cmp r0, #0
    bpl L_0208c470
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c5dc:
    eor lr, r0, r1
    and lr, lr, #-2147483648
    cmp r3, #0
    beq L_0208c634
    movs r0, r0, lsl #9
    bne L_0208c838
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0208c824
    cmp r12, #255
    blt L_0208c824
    cmp r1, #0
    beq L_0208c8ac
    b L_0208c7f8
L_0208c618:
    eor lr, r0, r1
    and lr, lr, #-2147483648
    cmp r12, #0
    beq L_0208c698
L_0208c628:
    movs r1, r1, lsl #9
    bne L_0208c7f8
    b L_0208c9ac
L_0208c634:
    movs r2, r0, lsl #9
    beq L_0208c668
    clz r3, r2
    movs r2, r2, lsl r3
    rsb r3, r3, #0
    mov r2, r2, lsr #8
    ands r12, r12, r1, lsr #23
    beq L_0208c6c0
    cmp r12, #255
    beq L_0208c628
    orr r1, r1, #8388608
    bic lr, r1, #-16777216
    b L_0208c390
L_0208c668:
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0208c68c
    cmp r12, #255
    blt L_0208c9ac
    cmp r1, #0
    beq L_0208c9ac
    b L_0208c7f8
L_0208c68c:
    cmp r1, #0
    beq L_0208c8ac
    b L_0208c9ac
L_0208c698:
    movs r12, r1, lsl #9
    beq L_0208c800
    mov lr, r12
    clz r12, lr
    movs lr, lr, lsl r12
    rsb r12, r12, #0
    mov lr, lr, lsr #8
    orr r0, r0, #8388608
    bic r2, r0, #-16777216
    b L_0208c390
L_0208c6c0:
    movs r12, r1, lsl #9
    beq L_0208c800
    mov lr, r12
    clz r12, lr
    movs lr, lr, lsl r12
    rsb r12, r12, #0
    mov lr, lr, lsr #8
    b L_0208c390
L_0208c6e0:
    stmfd sp!, {r0, r2, r3, r12, lr}
    bl func_02093150
    mov r1, r0
    ldmfd sp!, {r0, r2, r3, r12, lr}
    ldr r1, [r1]
    tst r1, #2048
    bne L_0208c9f0
    and r0, r0, #-2147483648
    cmn r12, #24
    beq L_0208c7b0
    bmi L_0208c948
    add r1, r12, #23
    mov r2, r2, lsl r1
    rsb r12, r12, #0
    mov r3, r3, lsr r12
    orr r0, r0, r3
    rsb lr, lr, #0
    mul r1, lr, r3
    cmp r1, r2
    addeq sp, sp, #8
    ldmeqfd sp!, {lr}
    bxeq lr
    add r1, r1, lr
    cmp r1, r2
    beq L_0208c7a0
    addmi r0, r0, #1
    subpl r1, r1, lr
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02093150
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0208ca34
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0208c5a4
    tst r3, #4194304
    bne L_0208c5c8
    add r1, lr, r1, lsl #1
    cmp r1, r2, lsl #1
    and r3, r0, #1
    addmi r0, r0, #1
    addeq r0, r0, r3
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c7a0:
    add r0, r0, #1
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c7b0:
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02093150
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0208ca34
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0208c948
    tst r3, #4194304
    bne L_0208c948
    cmn r2, lr
    addne r0, r0, #1
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c7f8:
    mov r0, r1
    b L_0208c864
L_0208c800:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02093150
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #512
    bne L_0208ca0c
    orr r3, r3, #2
    str r3, [r2]
L_0208c824:
    mov r0, #-16777216
    orr r0, lr, r0, lsr #1
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c838:
    tst r0, #-2147483648
    beq L_0208c8ac
    mov r12, r1, lsr #23
    mov r1, r1, lsl #9
    ands r12, r12, #255
    beq L_0208c8d0
    cmp r12, #255
    blt L_0208c8d0
    cmp r1, #0
    beq L_0208c8d0
    b L_0208c7f8
L_0208c864:
    mov r3, r0
    mvn r0, #-2147483648
    tst r3, #-2147483648
    addne sp, sp, #8
    ldmnefd sp!, {lr}
    bxne lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02093150
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0208ca20
    orr r3, r3, #1
    str r3, [r2]
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c8ac:
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_02093150
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0208ca20
    orr r3, r3, #1
    str r3, [r2]
L_0208c8d0:
    mvn r0, #-2147483648
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c8e0:
    stmfd sp!, {r0, r2, r3, r12, lr}
    bl func_02093150
    mov r1, r0
    ldmfd sp!, {r0, r2, r3, r12, lr}
    ldr r3, [r1]
    tst r3, #1024
    bne L_0208c9d4
    orr r3, r3, #20
    str r3, [r1]
    tst r0, #-2147483648
    mov r0, #-16777216
    movne r0, r0, asr #1
    moveq r0, r0, lsr #1
    tst r3, #8388608
    bne L_0208c930
    tst r3, #4194304
    subne r0, r0, r0, lsr #31
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c930:
    sub r0, r0, #1
    tst r3, #4194304
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c948:
    stmfd sp!, {r0, r1, r2, r3, lr}
    bl func_02093150
    mov r12, r0
    ldmfd sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #4096
    bne L_0208ca34
    orr r3, r3, #24
    str r3, [r12]
    tst r3, #8388608
    bne L_0208c998
    tst r3, #4194304
    addeq sp, sp, #8
    ldmeqfd sp!, {lr}
    bxeq lr
    cmp r0, #0
    addeq r0, r0, #1
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c998:
    tst r3, #4194304
    addeq r0, r0, r0, lsr #31
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c9ac:
    mov r0, lr
    add sp, sp, #8
    ldmfd sp!, {lr}
    bx lr
L_0208c9bc:
    add sp, sp, #8
    sub r0, r0, #1610612736
    mov r1, #268435460
    bl func_0208df40
    ldmfd sp!, {lr}
    bx lr
L_0208c9d4:
    add sp, sp, #8
    sub r12, r12, #192
    add r0, r0, r12, lsl #23
    mov r1, #268435460
    bl func_0208df40
    ldmfd sp!, {lr}
    bx lr
L_0208c9f0:
    add sp, sp, #8
    add r12, r12, #192
    add r0, r0, r12, lsl #23
    mov r1, #536870916
    bl func_0208df40
    ldmfd sp!, {lr}
    bx lr
L_0208ca0c:
    add sp, sp, #8
    ldr r2, [pc, #48]
    bl func_0208dea4
    ldmfd sp!, {lr}
    bx lr
L_0208ca20:
    ldmfd sp!, {r0, r1}
    ldr r2, [pc, #32]
    bl func_0208dea4
    ldmfd sp!, {lr}
    bx lr
L_0208ca34:
    add sp, sp, #8
    mov r1, #1073741828
    bl func_0208df40
    ldmfd sp!, {lr}
    bx lr
    dcd 0x08000004
    dcd 0x04000004
}
// clang-format on
