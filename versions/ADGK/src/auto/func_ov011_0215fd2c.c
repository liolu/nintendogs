/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_ov011_0215ce2c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov011_02160220[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x866];
    s16 unk_866;
    s16 unk_868;
    u8 unk_86a[0x6];
    s32 unk_870;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x3c];
    u8 *unk_74;
    u8 unk_78[0x1c];
    u16 unk_94;
    u8 unk_96[0x2];
    s32 unk_98;
    s32 unk_9c;
    s32 unk_a0;
} Obj;
extern u8 data_ov011_02160224[];
extern u8 data_0215ae48[];
extern s32 func_0208d374(u32 a, s32 b);
extern s32 func_0208d2cc(u32 a, s32 b);
extern void func_0209005c(u8 *p, s32 a);
extern void func_0209d73c(u8 *base, s32 idx, u32 val, s32 flag);
extern void func_0208d2fc(u32 a, s32 b);
extern void func_0208d348(u32 a, s32 b);
extern void func_01ffe168(u8 *p);

static inline void SwapR(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline void Loop3(s32 flag) {
    u8 *base;
    u32 val;
    s32 i;
    u32 uVar6;

    val  = *(u16 *) (*(u8 **) data_ov011_02160224 + 0x864);
    base = *(u8 **) data_ov011_02160224 + 0x87c;
    i    = 0;
    do {
        uVar6 = val;
        if (*(s16 *) (*(u8 **) data_ov011_02160224 + 0x866) < 3 && i != *(s16 *) (*(u8 **) data_ov011_02160224 + 0x866)) {
            uVar6 = 0;
        }
        func_0209d73c(base, i, uVar6, flag);
        i = i + 1;
    } while (i < 3);
}

void func_ov011_0215fd2c(u8 *param_1) {
    u8 *iVar9;
    u8 *pF;
    u32 local_2c;
    u8 *obj;
    s32 bVar3;
    s16 sel;
    s32 f1;
    u32 k6;

    obj      = *(u8 **) data_ov011_02160224;
    iVar9    = ((Obj *) param_1)->unk_74;
    pF       = iVar9 + 0x14;
    local_2c = 0x1000;
    sel      = ((Unk1 *) obj)->unk_866;
    if (((Unk1 *) obj)->unk_868 != sel) {
        ((Unk1 *) obj)->unk_868 = sel;
        Loop3(0);
    }
    bVar3 = func_0208d374(*(u32 *) (*(u8 **) data_ov011_02160224 + 4), 0);
    if (bVar3 != 0) {
        func_0209005c(param_1, func_0208d2cc(*(u32 *) (*(u8 **) data_ov011_02160224 + 4), 0));
        Loop3(0);
        SwapR(0, (u8 *) (iVar9 + 0x14));
        func_0208d2fc(*(u32 *) (*(u8 **) data_ov011_02160224 + 4), 0);
        func_0208d348(*(u32 *) (*(u8 **) data_ov011_02160224 + 4), 0);
    }
    obj = *(u8 **) data_ov011_02160224;
    if (((Unk1 *) obj)->unk_870 != 0) {
        k6       = ((Unk2 *) data_0215ae48)->unk_06;
        local_2c = 0;
        if ((u16) (k6 & 0x400) != 0) {
            local_2c = 0x1000;
        }
        if ((u16) (k6 & 0x800) != 0) {
            local_2c = 0xfffff000;
        }
        if ((u16) (*(u16 *) data_0215ae48 & 0x400) != 0) {
            Loop3(0);
        }
        if ((u16) (*(u16 *) data_0215ae48 & 0x800) != 0) {
            Loop3(1);
        }
    }
    ((Unk3 *) pF)->unk_08     = local_2c;
    f1                        = ((Obj *) param_1)->unk_9c;
    ((Obj *) param_1)->unk_9c = f1 + (s32) (((s64) (-f1) * (s64) ((Obj *) param_1)->unk_98 + 0x800) >> 12);
    f1                        = ((Obj *) param_1)->unk_a0;
    ((Obj *) param_1)->unk_a0 = f1 + (s32) (((s64) (-f1) * (s64) ((Obj *) param_1)->unk_98 + 0x800) >> 12);
    ((Obj *) param_1)->unk_94 = (u16) (((Obj *) param_1)->unk_94 + 1);
    ((Obj *) param_1)->unk_34 = -*(s32 *) data_ov011_02160220;
    func_01ffe168(param_1);
}
