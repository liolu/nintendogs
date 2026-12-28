/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0209a554 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_027c0364;
extern void func_020d3768(u8 *obj, s32 idx, s32 *vec);
extern s32 func_0206805c(s32 a, s32 b);
extern s32 func_02068078(s32 *a, s32 *b);
extern void func_020673cc(s32 *m, s32 a, s32 b, s32 c);
extern void func_0206d098(u8 *a, u32 *b);
extern void func_01ff810c(s32 *a, u32 *b, u32 *c);

typedef struct {
    u8 pad[0x30];
    u8 rest[4];
} Sub30;

void func_020c1408(u32 param_1, u32 *param_2) {
    u8 *iVar4;
    Sub30 *sp30;
    s32 uVar2;
    s32 uVar5;
    s64 lVar1;
    s32 iVar3;
    s32 aiStack_60[12];
    s32 local_30[3];
    s32 aiStack_24[3];
    s32 t0, t1, t2;

    iVar4 = *(u8 **) (data_027c0364 + 0x214);
    func_020d3768(iVar4, 1, local_30);
    func_020d3768(iVar4, 2, aiStack_24);
    uVar2 = func_0206805c(0x1000, 0x1000);
    lVar1 = (s64) 0xb33 * uVar2 + 0x800;
    uVar5 = (s32) (lVar1 >> 12);
    iVar3 = func_02068078(aiStack_24, local_30);
    func_020673cc(aiStack_60, uVar5, uVar5, ((s32) (((s64) (iVar3) * (uVar2) + 0x800) >> 12)));
    sp30 = (Sub30 *) (iVar4 + 0x20);
    func_0206d098((u8 *) sp30 + 0x30, param_2);
    func_01ff810c(aiStack_60, param_2, param_2);
    t2          = local_30[2];
    t1          = local_30[1];
    t0          = local_30[0];
    param_2[9]  = t0;
    param_2[10] = t1;
    param_2[11] = t2;
}
