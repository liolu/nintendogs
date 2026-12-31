/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02191f30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
} Unk2;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0xee];
    s16 unk_fa;
    u8 pad_fc[0x38c];
    s32 unk_488;
    u8 pad_48c[0x4ac];
    u32 unk_938;
} Unk1;

typedef struct {
    u8 pad_0[0xf8];
    s32 unk_f8;
} Obj;

typedef struct {
    u32 v[3];
} T3;

extern s32 func_0203f96c(u8 *);
extern void func_02042854(u8 *);
extern void func_02040934(u8 *, s32);
extern s32 func_02040034(u8 *, void *);
extern s32 func_02031a64(u8 *);
extern void func_02047bf8(u8 *, s32, s32);
extern void func_020304cc(u8 *);
extern void func_02030018(u8 *);
extern s32 func_0203ec0c(u8 *, s32);
extern u32 func_02031a70(u8 *);
extern s32 func_02032064(u8 *, s32, s32);
extern s32 func_0203edcc(u8 *, s32);
extern s32 func_02071654(s32);
extern void func_02047c30(u8 *, s32);
extern void func_0203f798(u8 *);
extern s32 func_02030580(u8 *, s32);
extern void func_020392d8(u8 *);
extern s32 func_0203fa68(u8 *, s32);
extern void func_ov002_02194d80(u8 *);

static inline void SwapV(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0218cb3c(u8 *param_1, s32 param_2) {
    s32 iVar4, iVar5, iVar6;
    s32 bVar3;
    u32 uVar7;
    s32 iVar8;

    iVar4 = func_0203f96c(param_1);
    if (iVar4 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar4 + 0xbc);
        func_02042854(param_1);
        func_02040934(param_1, 0x312);
        iVar5 = func_02040034(param_1, param_1 + 0x26c);
        iVar4 = ((Obj *) iVar4)->unk_f8;
        if (((Unk1 *) param_1)->unk_488 != 0) {
            iVar6 = func_02031a64(param_1);
            if (iVar5 > ((s32) ((((s64) (iVar4 + 0x10000) * (s64) iVar6) + 0x800) >> 12))) {
                ((Unk1 *) param_1)->unk_488 = 0;
                func_02047bf8(param_1, 0, 0x11);
                func_02030018(param_1);
                SwapV(1, (u8 *) (param_1 + 0xbc));
            }
        } else {
            iVar6 = func_02031a64(param_1);
            if (iVar5 < ((s32) ((((s64) (iVar4 + 0x9000) * (s64) iVar6) + 0x800) >> 12))) {
                ((Unk1 *) param_1)->unk_488 = 1;
                func_02047bf8(param_1, 0, param_2);
                func_020304cc(param_1);
                SwapV(2, (u8 *) (param_1 + 0xbc));
            }
        }
    }
    if (((Unk1 *) param_1)->unk_488 != 0 && func_0203ec0c(param_1, 0x32) != 0) {
        uVar7                       = func_02031a70(param_1);
        ((Unk1 *) param_1)->unk_938 = ((u32) ((((s64) ((s32) uVar7) * (s64) 0x233c) + 0x800) >> 12));
    }
    iVar8 = func_0203f96c(param_1);
    iVar5 = func_02032064(param_1, 0, 1);
    if (iVar5 != 0) {
        return;
    }
    bVar3 = func_0203edcc(param_1, iVar8);
    if (bVar3) {
        return;
    }
    *(vu32 *) (param_1 + 0x4ac) = *(vu32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) *(s32 *) &data_021554b0 == 0x8003) {
        bVar3 = 0;
        goto LAB;
    }
    if (((Unk1 *) param_1)->unk_fa == 0x23) {
        bVar3 = 0;
        goto LAB;
    }
    if (iVar8 != 0) {
        if (((Unk2 *) iVar8)->unk_90 == 0 || ((Unk2 *) iVar8)->unk_90 == 2) {
            bVar3 = 1;
        } else if (((Unk2 *) iVar8)->unk_94 == 0x35 && func_02071654(iVar8) == 0) {
            bVar3 = 1;
        } else {
            bVar3 = 0;
        }
        if (bVar3 == 0) {
            goto B254;
        }
    }
    func_02047c30(param_1, 0x5d);
    func_0203f798(param_1);
    bVar3 = 1;
    goto LAB;
B254:
    bVar3 = func_02030580(param_1, iVar8);
    if (bVar3) {
        func_020392d8(param_1);
        func_0203f798(param_1);
        bVar3 = 1;
    } else {
        bVar3 = 0;
    }
LAB:
    if (bVar3) {
        return;
    }
    if (iVar8 != 0 && (bVar3 = func_0203fa68(param_1, iVar8), !bVar3)) {
        func_ov002_02194d80(param_1);
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    func_ov002_02194d80(param_1);
}
