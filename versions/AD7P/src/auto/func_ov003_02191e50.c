/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02191f30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk2;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x366];
    s32 unk_464;
    u8 unk_468[0x4b8];
    u32 unk_920;
} Unk1;

typedef struct {
    u8 unk_00[0xf8];
    s32 unk_f8;
} Obj;

typedef struct {
    u32 v[3];
} T3;

extern s32 func_0203653c(u8 *);
extern void func_0203949c(u8 *);
extern void func_020374c0(u8 *, s32);
extern s32 func_02036c04(u8 *, void *);
extern s32 func_02028194(u8 *);
extern void func_0203e93c(u8 *, s32, s32);
extern void func_02026c1c(u8 *);
extern void func_02026768(u8 *);
extern s32 func_020357e0(u8 *, s32);
extern u32 func_020281a0(u8 *);
extern s32 func_02028a40(u8 *, s32, s32);
extern s32 func_0203599c(u8 *, s32);
extern s32 func_020c2240(s32);
extern void func_0203e978(u8 *, s32);
extern void func_02036368(u8 *);
extern s32 func_02026cb0(u8 *, s32);
extern void func_0202fdec(u8 *);
extern s32 func_02036638(u8 *, s32);
extern void func_ov003_0219a288(u8 *);

static inline void SwapV(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02191e50(u8 *param_1, s32 param_2) {
    s32 iVar4, iVar5, iVar6;
    s32 bVar3;
    u32 uVar7;
    s32 iVar8;

    iVar4 = func_0203653c(param_1);
    if (iVar4 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar4 + 0xbc);
        func_0203949c(param_1);
        func_020374c0(param_1, 0x312);
        iVar5 = func_02036c04(param_1, param_1 + 0x26c);
        iVar4 = ((Obj *) iVar4)->unk_f8;
        if (((Unk1 *) param_1)->unk_464 != 0) {
            iVar6 = func_02028194(param_1);
            if (iVar5 > ((s32) ((((s64) (iVar4 + 0x10000) * (s64) iVar6) + 0x800) >> 12))) {
                ((Unk1 *) param_1)->unk_464 = 0;
                func_0203e93c(param_1, 0, 0x11);
                func_02026768(param_1);
                SwapV(1, (u8 *) (param_1 + 175));
            }
        } else {
            iVar6 = func_02028194(param_1);
            if (iVar5 < ((s32) ((((s64) (iVar4 + 0x9000) * (s64) iVar6) + 0x800) >> 12))) {
                ((Unk1 *) param_1)->unk_464 = 1;
                func_0203e93c(param_1, 0, param_2);
                func_02026c1c(param_1);
                SwapV(2, (u8 *) (param_1 + 175));
            }
        }
    }
    if (((Unk1 *) param_1)->unk_464 != 0 && func_020357e0(param_1, 0x32) != 0) {
        uVar7                       = func_020281a0(param_1);
        ((Unk1 *) param_1)->unk_920 = ((u32) ((((s64) ((s32) uVar7) * (s64) 0x233c) + 0x800) >> 12));
    }
    iVar8 = func_0203653c(param_1);
    iVar5 = func_02028a40(param_1, 0, 1);
    if (iVar5 != 0) {
        return;
    }
    bVar3 = func_0203599c(param_1, iVar8);
    if (bVar3) {
        return;
    }
    *(vu32 *) (param_1 + 0x488) = *(vu32 *) (param_1 + 0x488) + 1;
    if (*(u16 *) *(s32 *) &data_02159b14 == 0x8003) {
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
        } else if (((Unk2 *) iVar8)->unk_94 == 0x35 && func_020c2240(iVar8) == 0) {
            bVar3 = 1;
        } else {
            bVar3 = 0;
        }
        if (bVar3 == 0) {
            goto B254;
        }
    }
    func_0203e978(param_1, 0x5d);
    func_02036368(param_1);
    bVar3 = 1;
    goto LAB;
B254:
    bVar3 = func_02026cb0(param_1, iVar8);
    if (bVar3) {
        func_0202fdec(param_1);
        func_02036368(param_1);
        bVar3 = 1;
    } else {
        bVar3 = 0;
    }
LAB:
    if (bVar3) {
        return;
    }
    if (iVar8 != 0 && (bVar3 = func_02036638(param_1, iVar8), !bVar3)) {
        func_ov003_0219a288(param_1);
        return;
    }
    if (((Unk1 *) param_1)->unk_fc <= 100) {
        return;
    }
    func_ov003_0219a288(param_1);
}
