/* compiler: 1.2/base */
/* func_02022990 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x6e];
    s16 unk_6e;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Obj;

extern u32 data_02153368;
extern u32 data_0215b894;

typedef struct {
    u32 w[3];
} T3;

void *func_02091328(void);
s32 func_0206805c(s32 a, s32 b);
void func_01ff832c(s32 a, u32 *b, u8 *c, u8 *d);

void func_02022980(u8 *param_1, s32 *param_2) {
    u32 arr[9];
    u32 t0, t1, t2, t3, t4, t5, t6, t7, t8;
    s32 scale;
    s32 uVar5;
    s32 uVar6;
    Unk2 *g;
    u8 *o;
    Obj *iVar2;
    Unk1 *iVar3;
    // no tb

    t0              = ((vu32 *) &data_02153368)[0x4c / 4];
    t1              = ((vu32 *) &data_02153368)[0x58 / 4];
    t2              = ((vu32 *) &data_02153368)[0x64 / 4];
    t3              = ((vu32 *) &data_02153368)[0x50 / 4];
    t4              = ((vu32 *) &data_02153368)[0x5c / 4];
    t5              = ((u32 *) &data_02153368)[0x68 / 4];
    t6              = ((u32 *) &data_02153368)[0x54 / 4];
    t7              = ((u32 *) &data_02153368)[0x60 / 4];
    t8              = ((u32 *) &data_02153368)[0x6c / 4];
    arr[0]          = t0;
    arr[1]          = t1;
    arr[2]          = t2;
    arr[3]          = t3;
    arr[4]          = t4;
    arr[5]          = t5;
    arr[6]          = t6;
    arr[7]          = t7;
    arr[8]          = t8;
    iVar2           = (Obj *) ((u8 *) func_02091328());
    iVar3           = (Unk1 *) ((u8 *) func_02091328());
    scale           = func_0206805c(iVar2->unk_6c, iVar3->unk_6e);
    uVar5           = ((s32) (((s64) (-param_2[2]) * (scale) + 0x800) >> 12));
    uVar6           = ((s32) (((s64) uVar5 * (43) + 0x800) >> 12));
    g               = (Unk2 *) ((u8 *) data_0215b894);
    o               = g->unk_1c;
    *(T3 *) param_1 = *(T3 *) (o + 0x30);
    func_01ff832c((s32) (uVar6 * param_2[0]) >> 12, arr, param_1, param_1);
    func_01ff832c((s32) (uVar6 * param_2[1]) >> 12, &arr[3], param_1, param_1);
    func_01ff832c(param_2[2], &arr[6], param_1, param_1);
}
