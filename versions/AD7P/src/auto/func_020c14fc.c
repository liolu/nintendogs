/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0209a648 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a60[12];
    u32 l30;
    u32 l2c;
    u32 l28;
    u32 b24[3];
} Frame;

extern u8 *data_027c0364;
extern void func_020d3768(u8 *a, u32 b, u32 *c);
extern s32 func_0206805c(s32 a, s32 b);
extern s32 func_02068078(u32 *a, u32 *b);
extern void func_020673cc(u32 *a, s32 b, s32 c, s32 d);
extern void func_0206d098(u8 *a, u32 *b);
extern void func_01ff810c(u32 *a, u32 *b, u32 *c);

void func_020c14fc(u32 param_1, u32 *param_2) {
    Frame loc;
    u8 *iVar4;
    s32 iVar3;
    s32 uVar2;
    s32 uVar5;
    u32 t0;
    u32 t1;
    u32 t2;

    iVar4 = *(u8 **) ((u8 *) data_027c0364 + 0x214);
    func_020d3768(iVar4, 0, &loc.l30);
    func_020d3768(iVar4, 1, loc.b24);
    uVar2 = func_0206805c(0x1000, 0x1000);
    uVar5 = ((s32) ((((s64) (uVar2) * (s64) (0xb33)) + 0x800) >> 12));
    iVar3 = func_02068078(loc.b24, &loc.l30);
    func_020673cc(loc.a60, uVar5, uVar5, ((s32) ((((s64) (iVar3) * (s64) (uVar2)) + 0x800) >> 12)));
    func_0206d098(iVar4 + 0x20, param_2);
    func_01ff810c(loc.a60, param_2, param_2);
    t2          = loc.l28;
    t1          = loc.l2c;
    t0          = loc.l30;
    param_2[9]  = t0;
    param_2[10] = t1;
    param_2[11] = t2;
}
