/* compiler: 2.0/sp1p5  */
/* func_0203b6f8 from projets/nintendogs-miniature-dachshund-friends/src/auto/func_0203b6f8.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
extern void func_02032ac4();
extern void func_0204671c();
extern void func_02046b00();
extern void func_0206b878();
extern char data_02132b94[];
extern char data_02136a28[];
extern char data_0214a670[];
extern char data_0214a674[];
extern char data_021554b0[];
extern char data_021554c8[];
extern char data_0214b68c[];
// clang-format off
asm void func_02045070(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    mov r4, r0
    bl func_0206b878
    ldr r1, =data_021554c8
    ldrsb r6, [r4, #0x88]
    ldr r2, [r1, #0x0]
    mov r1, #0x1
    mov r0, r0, lsl #0x18
    ldrh r5, [r2, #0x38]
    mov r3, r1, lsl r6
    mov r9, r0, asr #0x18
    ands r0, r5, r3
    ldr r0, =data_0214a674
    ldrsh r7, [r2, #0x3a]
    ldr r0, [r0, #0x0]
    ldr r8, [r2, #0x34]
    ldrsb r3, [r0, #0x7]
    moveq r1, #0x0
    cmp r3, #0x1
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    ldr r3, =data_021554b0
    ldr r3, [r3, #0x0]
    ldrh r3, [r3, #0x0]
    cmp r3, #0x12
    addls pc, pc, r3, lsl #0x2
    b L_02045130
L_020450e4:
    b L_02045854
    b L_02045410
    b L_02045130
    b L_020452b8
    b L_020456fc
    b L_02045854
    b L_02045130
    b L_02045130
    b L_02045130
    b L_0204513c
    b L_02045854
    b L_02045854
    b L_02045148
    b L_02045130
    b L_02045130
    b L_02045130
    b L_02045130
    b L_02045154
    b L_02045854
L_02045130:
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0204513c:
    cmp r8, #0x0
    moveq r0, #0x0
    streq r0, [r4, #0x4ac]
L_02045148:
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02045154:
    ldr r0, =data_02136a28
    mov r10, #0x0
    ldr r7, [r0, #0x13c]
    mov r5, r10
    str r10, [sp, #0x0]
    str r10, [sp, #0x4]
    mov r11, r10
    mov r2, #0x2
    mov r3, #0x1
L_02045178:
    cmp r10, #0x0
    blt L_02045188
    cmp r10, #0x14
    blt L_02045190
L_02045188:
    mov r9, r5
    b L_020451a0
L_02045190:
    ldr r1, [r4, #0x9e4]
    mov r0, #0x3c
    add r1, r1, #0x90
    smlabb r9, r10, r0, r1
L_020451a0:
    cmp r9, #0x0
    moveq r0, r11
    beq L_02045218
    ldrh r1, [r9, #0x0]
    cmp r1, #0x0
    ldreq r0, [sp, #0x4]
    beq L_02045218
    ldrh r6, [r9, #0x2]
    cmp r6, #0x0
    ldreq r0, [sp, #0x0]
    beq L_02045218
    cmp r1, #0x4f
    blo L_020451e0
    cmp r1, #0x63
    movlo r0, r7
    blo L_020451e8
L_020451e0:
    ldr r0, =data_02136a28
    ldr r0, [r0, r1, lsl #0x2]
L_020451e8:
    ldrb r0, [r0, #0x2]
    mov r1, #0x5
    ldr ip, [r4, #0x9e4]
    sub lr, r0, #0x1
    ldr r0, =data_02132b94
    mla r0, lr, r1, r0
    ldrb r1, [ip, #0x13]
    sub r1, r1, #0x1
    ldrb r0, [r1, r0]
    cmp r6, r0
    movlt r0, r3
    movge r0, r2
L_02045218:
    cmp r0, #0x2
    bne L_02045230
    ldrh r0, [r9, #0x0]
    cmp r0, #0x3
    moveq r0, #0x1
    beq L_02045248
L_02045230:
    add r0, r10, #0x1
    mov r0, r0, lsl #0x10
    mov r10, r0, asr #0x10
    cmp r10, #0x14
    blt L_02045178
    mov r0, #0x0
L_02045248:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldrsh r0, [r4, #0xf0]
    cmp r0, #0xf
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    cmp r8, #0x0
    addlt sp, sp, #0xc
    ldmltfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxlt lr
    cmp r8, #0x14
    addge sp, sp, #0xc
    ldmgefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxge lr
    mov r0, r4
    add r4, r4, #0xcd
    mov r3, #0x2
    mov r1, r8, lsl #0x10
    swpb r3, r3, [r4]
    mov r1, r1, asr #0x10
    mov r2, #0x0
    bl func_02046b00
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020452b8:
    mvn r0, #0x1
    cmp r8, r0
    beq L_020452d8
    mvn r0, #0x4
    cmp r8, r0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
L_020452d8:
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x4dc
    cmp r1, r0
    blt L_020452f8
    ldr r0, =0x4ed
    cmp r1, r0
    movle r0, #0x1
    ble L_020452fc
L_020452f8:
    mov r0, #0x0
L_020452fc:
    cmp r0, #0x0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldrsh r2, [r4, #0xf0]
    cmp r2, #0x4
    blt L_02045330
    cmp r2, #0x8
    movle r0, #0x1
    ble L_02045370
L_02045330:
    cmp r2, #0x57
    moveq r0, #0x1
    beq L_02045370
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_02045354
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_02045370
L_02045354:
    ldr r0, =0x119
    cmp r1, r0
    blt L_0204536c
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_02045370
L_0204536c:
    mov r0, #0x0
L_02045370:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_020453d0
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_0204539c
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_020453d0
L_0204539c:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_020453b8
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_020453d0
L_020453b8:
    cmp r2, #0x53
    moveq r0, #0x0
    beq L_020453d0
    cmp r2, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_020453d0:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    add r1, r4, #0xbe
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0xc4
    add r0, r4, #0x100
    strh r2, [r0, #0x20]
    mov r0, #0x9
    strh r0, [r4, #0xf0]
    swpb r0, r2, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02045410:
    mvn r0, #0x1
    cmp r8, r0
    beq L_02045438
    mvn r0, #0x4
    cmp r8, r0
    beq L_02045438
    cmp r8, #0x0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
L_02045438:
    ldrsh r3, [r2, #0x7a]
    mov r0, #0x0
    cmp r3, #0x0
    blt L_0204545c
    ldr r1, =data_0214b68c
    ldr r2, [r1, #0x0]
    ldrsh r1, [r2, #0x20]
    cmp r1, r3
    bgt L_02045464
L_0204545c:
    mov r2, #0x0
    b L_0204546c
L_02045464:
    add r1, r2, r3, lsl #0x2
    ldr r2, [r1, #0x4]
L_0204546c:
    cmp r2, #0x0
    beq L_020454a0
    ldrsh r1, [r2, #0x90]
    sub r1, r1, #0x4
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    cmp r1, #0x1
    bhi L_020454a0
    ldrsh r1, [r2, #0x98]
    cmp r6, r1
    moveq r0, #0x1
L_020454a0:
    ldrsh r2, [r4, #0xe8]
    ldr r1, =0x35e
    cmp r2, r1
    blt L_020455c4
    ldr r1, =0x3af
    cmp r2, r1
    bgt L_020455c4
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldrsh r2, [r4, #0xf0]
    cmp r2, #0x4
    blt L_020454e0
    cmp r2, #0x8
    movle r0, #0x1
    ble L_02045520
L_020454e0:
    cmp r2, #0x57
    moveq r0, #0x1
    beq L_02045520
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_02045504
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_02045520
L_02045504:
    ldr r0, =0x119
    cmp r1, r0
    blt L_0204551c
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_02045520
L_0204551c:
    mov r0, #0x0
L_02045520:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_02045580
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_0204554c
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_02045580
L_0204554c:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_02045568
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_02045580
L_02045568:
    cmp r2, #0x53
    moveq r0, #0x0
    beq L_02045580
    cmp r2, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_02045580:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    add r1, r4, #0xbe
    mov r2, #0x1
    swpb r0, r2, [r1]
    mov r1, #0x0
    add r0, r4, #0x100
    strh r1, [r0, #0x20]
    mov r0, #0x4b
    add r1, r4, #0xc4
    strh r0, [r4, #0xf0]
    swpb r0, r2, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020455c4:
    cmp r0, #0x0
    beq L_020456c8
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    mov r2, #0x0
    ldrsh r3, [r4, #0xf0]
    cmp r8, #0x0
    moveq r2, #0x1
    cmp r3, #0x4
    blt L_020455fc
    cmp r3, #0x8
    movle r0, #0x1
    ble L_0204563c
L_020455fc:
    cmp r3, #0x57
    moveq r0, #0x1
    beq L_0204563c
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_02045620
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_0204563c
L_02045620:
    ldr r0, =0x119
    cmp r1, r0
    blt L_02045638
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_0204563c
L_02045638:
    mov r0, #0x0
L_0204563c:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_0204569c
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_02045668
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_0204569c
L_02045668:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_02045684
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_0204569c
L_02045684:
    cmp r3, #0x53
    moveq r0, #0x0
    beq L_0204569c
    cmp r3, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_0204569c:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r0, r4
    mov r1, #0x3
    mov r3, #0x0
    bl func_02032ac4
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020456c8:
    mov r1, #0x0
    mvn r3, #0x0
L_020456d0:
    add r0, r1, #0x1
    add r2, r4, r1, lsl #0x1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, asr #0x10
    strh r3, [r0, #0x48]
    cmp r1, #0x2
    blt L_020456d0
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020456fc:
    mvn r0, #0x0
    cmp r8, r0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr r1, =data_0214a670
    ldr r1, [r1, #0x0]
    cmp r1, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    cmp r9, r0
    beq L_02045740
    cmp r9, r6
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
L_02045740:
    ldrsh r2, [r4, #0xf0]
    cmp r2, #0x4
    blt L_02045758
    cmp r2, #0x8
    movle r0, #0x1
    ble L_02045798
L_02045758:
    cmp r2, #0x57
    moveq r0, #0x1
    beq L_02045798
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_0204577c
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_02045798
L_0204577c:
    ldr r0, =0x119
    cmp r1, r0
    blt L_02045794
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_02045798
L_02045794:
    mov r0, #0x0
L_02045798:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_020457f8
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_020457c4
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_020457f8
L_020457c4:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_020457e0
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_020457f8
L_020457e0:
    cmp r2, #0x53
    moveq r0, #0x0
    beq L_020457f8
    cmp r2, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_020457f8:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    cmp r8, #0x0
    addle sp, sp, #0xc
    ldmlefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxle lr
    cmp r8, #0x14
    addge sp, sp, #0xc
    ldmgefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxge lr
    mov r0, r4
    add r4, r4, #0xcd
    mov r3, #0x2
    mov r1, r8, lsl #0x10
    swpb r3, r3, [r4]
    mov r1, r1, asr #0x10
    mov r2, #0x0
    bl func_02046b00
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02045854:
    mvn r3, #0x0
    cmp r8, r3
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr r5, =data_0214a670
    ldr r5, [r5, #0x0]
    cmp r5, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    cmp r9, r3
    beq L_02045898
    cmp r9, r6
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
L_02045898:
    ldrsh r5, [r4, #0xf0]
    cmp r5, #0x4
    blt L_020458b0
    cmp r5, #0x8
    movle r3, #0x1
    ble L_020458f0
L_020458b0:
    cmp r5, #0x57
    moveq r3, #0x1
    beq L_020458f0
    ldrsh r10, [r4, #0xe8]
    cmp r10, #0xf
    blt L_020458d4
    cmp r10, #0x4b
    movle r3, #0x1
    ble L_020458f0
L_020458d4:
    ldr r3, =0x119
    cmp r10, r3
    blt L_020458ec
    cmp r10, #0x13c
    movle r3, #0x1
    ble L_020458f0
L_020458ec:
    mov r3, #0x0
L_020458f0:
    cmp r3, #0x0
    movne r3, #0x0
    bne L_02045950
    ldrsh r3, [r4, #0xe8]
    ldr r10, =0x477
    cmp r3, r10
    blt L_0204591c
    ldr r10, =0x47d
    cmp r3, r10
    movle r3, #0x0
    ble L_02045950
L_0204591c:
    ldr r10, =0x4c6
    cmp r3, r10
    blt L_02045938
    ldr r10, =0x4c9
    cmp r3, r10
    movle r3, #0x0
    ble L_02045950
L_02045938:
    cmp r5, #0x53
    moveq r3, #0x0
    beq L_02045950
    cmp r5, #0x54
    moveq r3, #0x0
    movne r3, #0x1
L_02045950:
    cmp r3, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldrsb r3, [r0, #0x4]
    cmp r3, #0x2
    bne L_02046250
    ldrsh r10, [r2, #0x7a]
    mov r7, #0x0
    mov r5, r7
    mov r3, r7
    mov r2, r7
    cmp r10, #0x0
    blt L_0204599c
    ldr r0, =data_0214b68c
    ldr r9, [r0, #0x0]
    ldrsh r0, [r9, #0x20]
    cmp r0, r10
    bgt L_020459a4
L_0204599c:
    mov r0, #0x0
    b L_020459ac
L_020459a4:
    add r0, r9, r10, lsl #0x2
    ldr r0, [r0, #0x4]
L_020459ac:
    cmp r0, #0x0
    beq L_020459f0
    ldrsh r9, [r0, #0x90]
    cmp r9, #0x3
    ldrsh r9, [r0, #0x90]
    moveq r3, #0x1
    sub r9, r9, #0x4
    mov r9, r9, lsl #0x10
    mov r9, r9, asr #0x10
    mov r9, r9, lsl #0x10
    mov r9, r9, lsr #0x10
    cmp r9, #0x1
    bhi L_020459f0
    ldrsh r0, [r0, #0x98]
    mov r7, #0x1
    cmp r6, r0
    moveq r5, r7
L_020459f0:
    cmp r8, #0x0
    bne L_02045a00
    cmp r1, #0x0
    movne r2, #0x1
L_02045a00:
    mvn r0, #0x1
    cmp r8, r0
    beq L_02045a28
    mvn r0, #0x4
    cmp r8, r0
    beq L_02045a28
    cmp r2, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
L_02045a28:
    cmp r5, #0x0
    beq L_02045c88
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    mov r0, #0x1
    ldrsh r1, [r4, #0xf0]
    mov r6, r0
    cmp r1, #0x4b
    beq L_02045a84
    ldrsh r3, [r4, #0xe8]
    ldr r1, =0x3b9
    cmp r3, r1
    beq L_02045a84
    ldr r1, =0x3ba
    mov r5, #0x0
    cmp r3, r1
    blt L_02045a7c
    ldr r1, =0x3bf
    cmp r3, r1
    movle r5, r0
L_02045a7c:
    cmp r5, #0x0
    moveq r6, #0x0
L_02045a84:
    cmp r6, #0x0
    bne L_02045ab4
    ldrsh r3, [r4, #0xe8]
    ldr r1, =0x412
    mov r5, #0x0
    cmp r3, r1
    blt L_02045aac
    ldr r1, =0x41b
    cmp r3, r1
    movle r5, #0x1
L_02045aac:
    cmp r5, #0x0
    moveq r0, #0x0
L_02045ab4:
    cmp r0, #0x0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    ldrsb r0, [r4, #0xa6]
    cmp r0, #0x3
    beq L_02045b1c
    cmp r0, #0x4
    beq L_02045b64
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r3, #0x5
    ldr r5, [r0, #0x0]
    mul r1, r5, r1
    add r5, r1, #0x1
    mov r1, r5, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    str r5, [r0, #0x0]
    mov r3, r1, asr #0x10
    b L_02045ba8
L_02045b1c:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r3, #0x5
    ldr r5, [r0, #0x0]
    mul r1, r5, r1
    add r5, r1, #0x1
    mov r1, r5, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0xa
    mov r1, r1, lsl #0x10
    str r5, [r0, #0x0]
    mov r3, r1, asr #0x10
    b L_02045ba8
L_02045b64:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r3, #0x5
    ldr r5, [r0, #0x0]
    mul r1, r5, r1
    add r5, r1, #0x1
    mov r1, r5, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0x14
    mov r1, r1, lsl #0x10
    str r5, [r0, #0x0]
    mov r3, r1, asr #0x10
L_02045ba8:
    ldrsh r5, [r4, #0xf0]
    cmp r5, #0x4
    blt L_02045bc0
    cmp r5, #0x8
    movle r0, #0x1
    ble L_02045c00
L_02045bc0:
    cmp r5, #0x57
    moveq r0, #0x1
    beq L_02045c00
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_02045be4
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_02045c00
L_02045be4:
    ldr r0, =0x119
    cmp r1, r0
    blt L_02045bfc
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_02045c00
L_02045bfc:
    mov r0, #0x0
L_02045c00:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_02045c60
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_02045c2c
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_02045c60
L_02045c2c:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_02045c48
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_02045c60
L_02045c48:
    cmp r5, #0x53
    moveq r0, #0x0
    beq L_02045c60
    cmp r5, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_02045c60:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r0, r4
    mov r1, #0x3
    bl func_02032ac4
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02045c88:
    cmp r7, #0x0
    beq L_02045e64
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldrsb r0, [r4, #0xa6]
    cmp r0, #0x3
    beq L_02045cf4
    cmp r0, #0x4
    beq L_02045d3c
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x5
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    mov r3, r1, asr #0x10
    b L_02045d80
L_02045cf4:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x5
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0xa
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    mov r3, r1, asr #0x10
    b L_02045d80
L_02045d3c:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x5
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0x14
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    mov r3, r1, asr #0x10
L_02045d80:
    ldrsh r2, [r4, #0xf0]
    cmp r2, #0x4
    blt L_02045d98
    cmp r2, #0x8
    movle r0, #0x1
    ble L_02045dd8
L_02045d98:
    cmp r2, #0x57
    moveq r0, #0x1
    beq L_02045dd8
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_02045dbc
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_02045dd8
L_02045dbc:
    ldr r0, =0x119
    cmp r1, r0
    blt L_02045dd4
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_02045dd8
L_02045dd4:
    mov r0, #0x0
L_02045dd8:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_02045e38
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_02045e04
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_02045e38
L_02045e04:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_02045e20
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_02045e38
L_02045e20:
    cmp r2, #0x53
    moveq r0, #0x0
    beq L_02045e38
    cmp r2, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_02045e38:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_02032ac4
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02045e64:
    cmp r3, #0x0
    bne L_02045f98
    ldrsb r1, [r4, #0xa4]
    cmp r1, #0x5
    movne r0, #0x0
    bne L_02045efc
    ldrsh r3, [r4, #0xe8]
    cmp r3, #0x1
    blt L_02045e94
    cmp r3, #0xc
    movle r0, #0x1
    ble L_02045ea4
L_02045e94:
    ldr r0, =0x261
    cmp r3, r0
    moveq r0, #0x1
    movne r0, #0x0
L_02045ea4:
    cmp r0, #0x0
    movne r0, #0x1
    bne L_02045efc
    cmp r3, #0x318
    blt L_02045ef8
    ldr r0, =0x33b
    cmp r3, r0
    bgt L_02045ef8
    ldrsh r3, [r4, #0xec]
    cmp r3, #0x1
    blt L_02045edc
    cmp r3, #0xc
    movle r0, #0x1
    ble L_02045eec
L_02045edc:
    ldr r0, =0x261
    cmp r3, r0
    moveq r0, #0x1
    movne r0, #0x0
L_02045eec:
    cmp r0, #0x0
    movne r0, #0x1
    bne L_02045efc
L_02045ef8:
    mov r0, #0x0
L_02045efc:
    cmp r0, #0x0
    bne L_02045f98
    cmp r1, #0x4
    movne r0, #0x0
    bne L_02045f90
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0x1
    blt L_02045f28
    cmp r1, #0xc
    movle r0, #0x1
    ble L_02045f38
L_02045f28:
    ldr r0, =0x262
    cmp r1, r0
    moveq r0, #0x1
    movne r0, #0x0
L_02045f38:
    cmp r0, #0x0
    movne r0, #0x1
    bne L_02045f90
    cmp r1, #0x318
    blt L_02045f8c
    ldr r0, =0x33b
    cmp r1, r0
    bgt L_02045f8c
    ldrsh r1, [r4, #0xec]
    cmp r1, #0x1
    blt L_02045f70
    cmp r1, #0xc
    movle r0, #0x1
    ble L_02045f80
L_02045f70:
    ldr r0, =0x262
    cmp r1, r0
    moveq r0, #0x1
    movne r0, #0x0
L_02045f80:
    cmp r0, #0x0
    movne r0, #0x1
    bne L_02045f90
L_02045f8c:
    mov r0, #0x0
L_02045f90:
    cmp r0, #0x0
    beq L_0204621c
L_02045f98:
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    mov r5, #0x1
    ldrsh r0, [r4, #0xf0]
    cmp r0, #0x4b
    beq L_02045fe0
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0x3b8
    beq L_02045fe0
    cmp r1, #0x3c0
    mov r3, #0x0
    blt L_02045fd8
    ldr r0, =0x411
    cmp r1, r0
    movle r3, r5
L_02045fd8:
    cmp r3, #0x0
    moveq r5, #0x0
L_02045fe0:
    cmp r5, #0x0
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    ldrsb r0, [r4, #0xa6]
    cmp r0, #0x3
    beq L_020460b0
    cmp r0, #0x4
    beq L_020460f8
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r3, #0x5
    ldr r5, [r0, #0x0]
    mul r1, r5, r1
    add r5, r1, #0x1
    mov r1, r5, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    str r5, [r0, #0x0]
    mov r3, r1, asr #0x10
    b L_0204613c
L_020460b0:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r3, #0x5
    ldr r5, [r0, #0x0]
    mul r1, r5, r1
    add r5, r1, #0x1
    mov r1, r5, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0xa
    mov r1, r1, lsl #0x10
    str r5, [r0, #0x0]
    mov r3, r1, asr #0x10
    b L_0204613c
L_020460f8:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r3, #0x5
    ldr r5, [r0, #0x0]
    mul r1, r5, r1
    add r5, r1, #0x1
    mov r1, r5, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r3, r1, r3
    mov r1, r3, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0x14
    mov r1, r1, lsl #0x10
    str r5, [r0, #0x0]
    mov r3, r1, asr #0x10
L_0204613c:
    ldrsh r5, [r4, #0xf0]
    cmp r5, #0x4
    blt L_02046154
    cmp r5, #0x8
    movle r0, #0x1
    ble L_02046194
L_02046154:
    cmp r5, #0x57
    moveq r0, #0x1
    beq L_02046194
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_02046178
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_02046194
L_02046178:
    ldr r0, =0x119
    cmp r1, r0
    blt L_02046190
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_02046194
L_02046190:
    mov r0, #0x0
L_02046194:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_020461f4
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_020461c0
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_020461f4
L_020461c0:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_020461dc
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_020461f4
L_020461dc:
    cmp r5, #0x53
    moveq r0, #0x0
    beq L_020461f4
    cmp r5, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_020461f4:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r0, r4
    mov r1, #0x2
    bl func_02032ac4
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0204621c:
    mov r1, #0x0
    mvn r3, #0x0
L_02046224:
    add r0, r1, #0x1
    add r2, r4, r1, lsl #0x1
    mov r1, r0, lsl #0x10
    add r0, r2, #0x100
    mov r1, r1, asr #0x10
    strh r3, [r0, #0x48]
    cmp r1, #0x2
    blt L_02046224
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02046250:
    mvn r2, #0x1
    cmp r8, r2
    beq L_02046268
    mvn r2, #0x4
    cmp r8, r2
    bne L_020466c0
L_02046268:
    ldrsb r0, [r0, #0xc]
    cmp r6, r0
    beq L_02046484
    ldrsh r0, [r4, #0xf0]
    cmp r0, #0x6f
    beq L_02046288
    cmp r0, #0x0
    bgt L_02046484
L_02046288:
    cmp r7, #0x0
    ble L_020462b0
    add r2, r4, #0xcd
    mov r1, #0x2
    swpb r1, r1, [r2]
    mov r0, r4
    bl func_0204671c
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020462b0:
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldrsb r0, [r4, #0xa6]
    cmp r0, #0x3
    beq L_02046314
    cmp r0, #0x4
    beq L_0204635c
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x5
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    mov r3, r1, asr #0x10
    b L_020463a0
L_02046314:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x5
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0xa
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    mov r3, r1, asr #0x10
    b L_020463a0
L_0204635c:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x5
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    add r1, r1, #0x14
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    mov r3, r1, asr #0x10
L_020463a0:
    ldrsh r2, [r4, #0xf0]
    cmp r2, #0x4
    blt L_020463b8
    cmp r2, #0x8
    movle r0, #0x1
    ble L_020463f8
L_020463b8:
    cmp r2, #0x57
    moveq r0, #0x1
    beq L_020463f8
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_020463dc
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_020463f8
L_020463dc:
    ldr r0, =0x119
    cmp r1, r0
    blt L_020463f4
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_020463f8
L_020463f4:
    mov r0, #0x0
L_020463f8:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_02046458
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_02046424
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_02046458
L_02046424:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_02046440
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_02046458
L_02046440:
    cmp r2, #0x53
    moveq r0, #0x0
    beq L_02046458
    cmp r2, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_02046458:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_02032ac4
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_02046484:
    cmp r5, #0xd
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    ldrb r0, [r4, #0xc4]
    cmp r0, #0x1
    addne sp, sp, #0xc
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxne lr
    cmp r9, r6
    bne L_020465b8
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldrsh r2, [r4, #0xf0]
    cmp r2, #0x4
    blt L_020464d4
    cmp r2, #0x8
    movle r0, #0x1
    ble L_02046514
L_020464d4:
    cmp r2, #0x57
    moveq r0, #0x1
    beq L_02046514
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_020464f8
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_02046514
L_020464f8:
    ldr r0, =0x119
    cmp r1, r0
    blt L_02046510
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_02046514
L_02046510:
    mov r0, #0x0
L_02046514:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_02046574
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_02046540
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_02046574
L_02046540:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_0204655c
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_02046574
L_0204655c:
    cmp r2, #0x53
    moveq r0, #0x0
    beq L_02046574
    cmp r2, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_02046574:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    add r1, r4, #0xbe
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0xc4
    add r0, r4, #0x100
    strh r2, [r0, #0x20]
    mov r0, #0xd
    strh r0, [r4, #0xf0]
    mov r0, #0x3
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020465b8:
    add r1, r4, #0xcd
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldrsh r2, [r4, #0xf0]
    cmp r2, #0x4
    blt L_020465dc
    cmp r2, #0x8
    movle r0, #0x1
    ble L_0204661c
L_020465dc:
    cmp r2, #0x57
    moveq r0, #0x1
    beq L_0204661c
    ldrsh r1, [r4, #0xe8]
    cmp r1, #0xf
    blt L_02046600
    cmp r1, #0x4b
    movle r0, #0x1
    ble L_0204661c
L_02046600:
    ldr r0, =0x119
    cmp r1, r0
    blt L_02046618
    cmp r1, #0x13c
    movle r0, #0x1
    ble L_0204661c
L_02046618:
    mov r0, #0x0
L_0204661c:
    cmp r0, #0x0
    movne r0, #0x0
    bne L_0204667c
    ldrsh r1, [r4, #0xe8]
    ldr r0, =0x477
    cmp r1, r0
    blt L_02046648
    ldr r0, =0x47d
    cmp r1, r0
    movle r0, #0x0
    ble L_0204667c
L_02046648:
    ldr r0, =0x4c6
    cmp r1, r0
    blt L_02046664
    ldr r0, =0x4c9
    cmp r1, r0
    movle r0, #0x0
    ble L_0204667c
L_02046664:
    cmp r2, #0x53
    moveq r0, #0x0
    beq L_0204667c
    cmp r2, #0x54
    moveq r0, #0x0
    movne r0, #0x1
L_0204667c:
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    add r1, r4, #0xbe
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0xc4
    add r0, r4, #0x100
    strh r2, [r0, #0x20]
    mov r0, #0xd
    strh r0, [r4, #0xf0]
    mov r0, #0x2
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020466c0:
    cmp r1, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    cmp r8, #0x0
    addlt sp, sp, #0xc
    ldmltfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxlt lr
    cmp r8, #0x14
    addge sp, sp, #0xc
    ldmgefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxge lr
    mov r1, r8, lsl #0x10
    mov r0, r4
    add r4, r4, #0xcd
    mov r3, #0x2
    mov r1, r1, asr #0x10
    mov r2, #0x0
    swpb r3, r3, [r4]
    bl func_02046b00
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
