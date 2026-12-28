/* compiler: 1.2/base */
/* func_02070ee4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0214e5f0;
extern u32 data_0214e65c;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u32 unk_0c;
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    u32 unk_14;
    s32 unk_18;
    u8 unk_1c[0x10];
    u32 unk_2c;
    u32 unk_30;
    s32 unk_34;
} Obj;

extern void func_0207fa08(u32 a, u32 b);
extern void func_0207f680(u32 a, u8 *b, u32 c, u8 *d);

void func_02070944(Obj *param_1) {
    u32 uVar8;
    u32 uVar7;
    s32 iVar6;
    s32 iVar3;
    u8 *base;
    Unk1 *e;
    u32 k;
    s32 t;
    iVar6 = param_1->unk_14 / param_1->unk_2c;
    iVar3 = iVar6 * param_1->unk_18;
    uVar8 = param_1->unk_0c + iVar3;
    uVar7 = param_1->unk_10 + iVar3;
    if (data_0214e5f4 != 0) {
        k                        = data_0214e5f0;
        base                     = (u8 *) &data_0214e65c;
        *(u32 *) (base + k * 20) = (u32) (u8 *) param_1;
        e                        = (Unk1 *) (base + k * 20);
        e->unk_04                = iVar6;
        e->unk_08                = iVar3;
        e->unk_0c                = uVar8;
        e->unk_10                = uVar7;
        func_0207f680((u32) &data_0214e5f8, (u8 *) e, 0, base);
        t             = data_0214e5f0 + 1;
        data_0214e5f0 = t;
        if (t >= 8) {
            data_0214e5f0 = 0;
        }
    } else {
        func_0207fa08(uVar8, iVar6);
        func_0207fa08(uVar7, iVar6);
        ((void (*)(u32, u32, s32, s32, s32)) param_1->unk_30)(uVar8, uVar7, iVar6, param_1->unk_08, param_1->unk_34);
    }
    param_1->unk_18 = param_1->unk_18 + 1;
    if (param_1->unk_18 >= (s32) param_1->unk_2c) {
        param_1->unk_18 = 0;
    }
}
