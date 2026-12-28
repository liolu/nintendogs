/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02166a10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1c];
    u8 unk_a5;
    u8 unk_a6[0xa];
    u8 unk_b0;
    u8 unk_b1[0x3f];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
    u8 unk_114[0x158];
    u32 unk_26c;
    u32 unk_270;
    u32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern int func_020ff9d4(void);
extern void func_020fe390(u32 a);
extern void func_0203910c(int p);
extern void func_02037130(int p, int a);
extern int func_02022e04(int p, int a);
extern int func_02022dc0(int p);
extern s16 func_0203b920(int p);
extern u32 func_0202d930(int p, int a, int b, int c, u8 d, int e);
extern void func_02029248(int p);
extern int func_020325f8(int p);
extern void func_ov004_0215a1c8(void);
extern void func_020427d4(int a);
extern u32 func_0203e5e8(int p, int a);

static inline u32 SwapR(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

/* c5: c4 with the swap's old byte returned (SwapR), so the swpb result is the return register.
   c4: c3 with the byte load spelt (u8 *)param_1 + 0xb0 (ldrb with the offset).
   c3: c2 with the swap pointer spelt (u32)param_1 + 176 (no CSE with the load) and & ~0x10 (bic).
   c2: c1 with the 0xf0 zero arm as a switch case (a plain zero arm predicates to moveq), the call entered from the default
   label. c1: a06 with the 0xf0 test as the zero arm first (f0 != 0 && f0 == 111 -> 0, goto join), the call arms after it, the
   0x47/0x48 tests as gotos to the tail, and the 0x53/0x54 arms out of line after the final return, as the target lays them
   out. */
void func_ov004_02164ad0(int param_1) {
    u8 bVar1;
    s32 bVar2;
    s16 sVar3;
    u32 uVar4;

    ((Obj *) param_1)->unk_484 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_3f0 = ((Obj *) param_1)->unk_3f0 - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_3fc = ((Obj *) param_1)->unk_3fc - ((Obj *) param_1)->unk_484;
    ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
    if (func_020ff9d4() != 0) {
        func_020fe390((u32) ((Obj *) param_1)->unk_484);
    }
    ((Obj *) param_1)->unk_26c = 0x64000;
    ((Obj *) param_1)->unk_270 = 0;
    ((Obj *) param_1)->unk_274 = 0;
    func_0203910c(param_1);
    *(T3 *) (param_1 + 948) = *(T3 *) (param_1 + 620);
    func_02037130(param_1, 0x100);
    if (func_02022e04(param_1, 0x47) != 0) {
        goto L150;
    }
    if (func_02022e04(param_1, 0x48) != 0) {
        goto L150;
    }
    if (((Obj *) param_1)->unk_112 != 0) {
        uVar4 = 0;
        goto join;
    }
    if (((Obj *) param_1)->unk_f0 == 0) {
        goto callp;
    }
    switch (((Obj *) param_1)->unk_f0) {
        case 0x6f:
            uVar4 = 0;
            goto join;
        default:
        callp:
            if (func_02022dc0(param_1) != 0) {
                sVar3 = func_0203b920(param_1);
                uVar4 = func_0202d930(param_1, 0, 0, sVar3, ((Obj *) param_1)->unk_a5, 1);
                goto join;
            }
            func_02029248(param_1);
            uVar4 = 0;
    }
join:
    if (uVar4 != 0) {
        return;
    }
L150:
    bVar2 = func_020325f8(param_1);
    if (bVar2 == 0) {
        return;
    }
    uVar4 = (u32) ((Obj *) param_1)->unk_f0;
    if (((Obj *) param_1)->unk_f0 == 0x53) {
        goto B53;
    }
    if (((Obj *) param_1)->unk_f0 == 0x54) {
        goto B54;
    }
    return;
B53:
    func_020427d4((s32) ((Obj *) param_1)->unk_88);
    func_0203e5e8(param_1, 0x47b);
    return;
B54:
    func_ov004_0215a1c8();
    func_02029248(param_1);
    bVar1 = ((Obj *) param_1)->unk_b0;
    SwapR(bVar1 & ~0x10, (u8 *) ((u32) param_1 + 176));
    return;
}
