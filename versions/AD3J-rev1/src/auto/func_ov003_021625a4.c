/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02166a10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x37];
    u8 unk_c0;
    u8 pad_c1[0x3];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
    u8 pad_122[0x14a];
    u32 unk_26c;
    u32 unk_270;
    u32 unk_274;
    u8 pad_278[0x28];
    s32 unk_2a0;
    u8 pad_2a4[0x170];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x84];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern int func_020e2e1c(void);
extern void func_020e17d8(u32 a);
extern void func_02038edc(int p);
extern void func_02036fbc(int p, int a);
extern int func_02022dd0(int p, int a);
extern int func_02022d8c(int p);
extern s16 func_0203b6e4(int p);
extern u32 func_0202d824(int p, int a, int b, int c, u8 d, int e);
extern void func_02029204(int p);
extern int func_020324fc(int p);
extern void func_ov003_02157d28(void);
extern void func_0204248c(int a);
extern u32 func_0203e2b8(int p, int a);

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
void func_ov003_021625a4(int param_1) {
    u8 bVar1;
    s32 bVar2;
    s16 sVar3;
    u32 uVar4;

    ((Obj *) param_1)->unk_4a8 = 0;
    ((Obj *) param_1)->unk_2a0 = ((Obj *) param_1)->unk_2a0 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_414 = ((Obj *) param_1)->unk_414 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_420 = ((Obj *) param_1)->unk_420 - ((Obj *) param_1)->unk_4a8;
    ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac + 1;
    if (func_020e2e1c() != 0) {
        func_020e17d8((u32) ((Obj *) param_1)->unk_4a8);
    }
    ((Obj *) param_1)->unk_26c = 0x64000;
    ((Obj *) param_1)->unk_270 = 0;
    ((Obj *) param_1)->unk_274 = 0;
    func_02038edc(param_1);
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 620);
    func_02036fbc(param_1, 0x100);
    if (func_02022dd0(param_1, 0x47) != 0) {
        goto L150;
    }
    if (func_02022dd0(param_1, 0x48) != 0) {
        goto L150;
    }
    if (((Obj *) param_1)->unk_120 != 0) {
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
            if (func_02022d8c(param_1) != 0) {
                sVar3 = func_0203b6e4(param_1);
                uVar4 = func_0202d824(param_1, 0, 0, sVar3, ((Obj *) param_1)->unk_c4, 1);
                goto join;
            }
            func_02029204(param_1);
            uVar4 = 0;
    }
join:
    if (uVar4 != 0) {
        return;
    }
L150:
    bVar2 = func_020324fc(param_1);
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
    func_0204248c((s32) ((Obj *) param_1)->unk_88);
    func_0203e2b8(param_1, 0x47a);
    return;
B54:
    func_ov003_02157d28();
    func_02029204(param_1);
    bVar1 = ((Obj *) param_1)->unk_c0;
    SwapR(bVar1 & ~0x10, (u8 *) ((u32) param_1 + 0xc0));
    return;
}
