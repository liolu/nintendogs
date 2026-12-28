/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_ov003_0219728c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov003_0219a648[];
extern u8 data_ov003_0219a640[];

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0xe];
    u16 unk_a4;
    u8 unk_a6[0x52];
    s32 unk_f8;
} Obj;

typedef struct {
    s32 v[3];
} T3;

static inline void SwapByte(u8 *p, u32 v) {
    *(u8 *) p = (u8) v;
}

extern u8 data_02159b14[];
extern void func_02035c58(void *p);
extern void func_02035b10(void *p);
extern u8 *func_0203653c(void *p);
extern void func_ov003_0219751c(void *p, void *q);
extern s32 func_02036af8(void *p, void *q, void *r, void *s, s16 *t);
extern void func_0203949c(void *p);
extern void func_020374c0(void *p, s32 v);
extern s32 func_02027f38(void *p, s32 v);
extern void func_02038010(void *p, s32 v);
extern s32 func_02028a40(void *p, s32 a, s32 b);
extern s32 func_0203599c(void *p, void *q);
extern s32 func_020c2240(void *q);
extern s32 func_02026cb0(void *p, void *q);
extern void func_0202fdec(void *p);
extern void func_02036368(void *p);
extern void func_0203e978(void *p, s32 v);
extern s32 func_02036638(void *p, void *q);
extern void func_ov003_0219a288(void *p);
extern s32 func_0200cf90(void *p);
extern s32 func_02028194(void *p);
extern s32 func_ov003_02198ac0(void *p, s32 a, s32 b, void *c);
extern void func_ov003_02198dcc(void *p, s32 a, s32 b, void *c);

void func_ov003_021971ac(u8 *param_1) {
    u32 iVar5;
    s32 iVar10;
    s16 local_1c[2];
    s32 unaff_r5;
    u16 bVar2;
    u32 bVar4;
    int iVar6;
    s16 t;
    s32 *piVar9;

    iVar10 = 0;
    {
        if (*(u16 *) *(u8 **) data_02159b14 == 10) {
            t = 1;
        } else if (*(u16 *) *(u8 **) data_02159b14 == 1) {
            t = 1;
        } else {
            t = 0;
        }
        bVar2 = (0 != t);
    }
    func_02035c58(param_1);
    func_02035b10(param_1);
    iVar5 = (s32) func_0203653c(param_1);
    if (0 != iVar5) {
        func_ov003_0219751c(param_1, (void *) iVar5);
        iVar10                    = ((Obj *) iVar5)->unk_f8;
        piVar9                    = (s32 *) (param_1 + 0x26c);
        *(T3 *) (0x26c + param_1) = *(T3 *) (iVar5 + 0xbc);
        unaff_r5                  = func_02036af8(param_1, (void *) iVar5, piVar9, piVar9, local_1c);
        func_0203949c(param_1);
        func_020374c0(param_1, 0x312);
        if (local_1c[0] == 2) {
            SwapByte((u8 *) (param_1 + 0x97), 1);
        } else {
            SwapByte((u8 *) (0x97 + param_1), 0);
        }
        if (((Obj *) iVar5)->unk_a4 <= 250) {
            iVar6 = func_02027f38(param_1, 1);
            if (unaff_r5 >= iVar6 * 0x19a + 0x384000) {
                goto set148;
            }
        }
        iVar6 = func_02027f38(param_1, 1);
        func_02038010(param_1, iVar6);
        goto after_cfg;
    set148:
        *(s16 *) (0x148 + param_1) = 0x11;
    }
after_cfg:
    iVar6 = func_02028a40(param_1, 0, 1);
    if (iVar6 != 0) {
        return;
    }
    bVar4 = func_0203599c(param_1, (void *) iVar5);
    if (bVar4) {
        return;
    }
    ((Unk1 *) param_1)->unk_488 = ((Unk1 *) param_1)->unk_488 + 1;
    if (*(u16 *) *(u8 **) data_02159b14 == 0x8003) {
        bVar4 = 0;
    } else if (((Unk1 *) param_1)->unk_fa == 0x23) {
        bVar4 = 0;
    } else {
        if (iVar5 == 0) {
            goto B5d;
        }
        if (((Obj *) iVar5)->unk_90 == 0 || ((Obj *) iVar5)->unk_90 == 2) {
            bVar4 = 1;
        } else if (((Obj *) iVar5)->unk_94 == 0x35 && func_020c2240((void *) iVar5) == 0) {
            bVar4 = 1;
        } else {
            bVar4 = 0;
        }
        if (bVar4 == 0) {
            goto B26c;
        }
    B5d:
        func_0203e978(param_1, 0x5d);
        func_02036368(param_1);
        bVar4 = 1;
        goto LAB_c4;
    B26c:
        bVar4 = func_02026cb0(param_1, (void *) iVar5);
        if (bVar4) {
            func_0202fdec(param_1);
            func_02036368(param_1);
            bVar4 = 1;
        } else {
            bVar4 = 0;
        }
    }
LAB_c4:
    if (bVar4) {
        return;
    }
    if (0 != iVar5) {
        bVar4 = func_02036638(param_1, (void *) iVar5);
        if (!bVar4) {
            func_ov003_0219a288(param_1);
            return;
        }
    }
    bVar4 = func_0200cf90(param_1);
    if (bVar4) {
        func_0203e978(param_1, 0x3c6);
        return;
    }
    if (unaff_r5 <
        (s32) (((s64) (iVar10 + *(s32 *) (data_ov003_0219a648 + bVar2 * 4)) * (s64) func_02028194(param_1) + 0x800) >> 12)) {
        iVar6 = func_ov003_02198ac0(param_1, unaff_r5, iVar10, (void *) iVar5);
        if (iVar6 != 0) {
            return;
        }
    }
    if (unaff_r5 <
        (s32) (((s64) (iVar10 + *(s32 *) (data_ov003_0219a640 + bVar2 * 4)) * (s64) func_02028194(param_1) + 0x800) >> 12)) {
        func_ov003_02198dcc(param_1, unaff_r5, iVar10, (void *) iVar5);
    }
}
