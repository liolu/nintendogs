/* compiler: 1.2/base */
/* func_ov003_021799c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0214b480;
extern u8 data_02150330[];
extern u8 *data_02153720;
extern s32 func_02038ef8(u8 *p);
extern s32 func_02092f20(u8 *obj, u32 *out);
extern void func_02092ee8(u8 *obj, u8 *dst, s32 *src);
extern s32 func_020280f8(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, s32 *d);
extern void func_02036fbc(u8 *p, s32 v);

s32 func_ov002_02175634(u8 *param_1) {
    s32 iVar2;
    u32 a0[3];
    s32 a1[3];
    s32 uVar3;

    func_02038ef8(param_1);
    iVar2 = func_02092f20(data_0214b480, a0);
    if (iVar2 == 0) {
        goto A;
    }
    *(T3 *) (param_1 + 0x278) = *(T3 *) a0;
    a1[0]                     = *(s32 *) (data_02150330 + 0x54);
    a1[1]                     = *(s32 *) (data_02150330 + 0x60);
    a1[2]                     = *(s32 *) (data_02150330 + 0x6c);
    uVar3                     = func_020280f8(param_1);
    func_01ff832c(((s32) (((s64) (uVar3) * (s64) (410) + 0x800) >> 12)), a1, param_1 + 0x300, a1);
    func_02092ee8(data_0214b480, param_1 + 0x3d8, a1);
    uVar3                      = func_020280f8(param_1);
    *(s32 *) (param_1 + 0x3dc) = *(s32 *) (param_1 + 0x3dc) + ((s32) (((s64) (uVar3) * (s64) (0x802) + 0x800) >> 12));
    if ((*(u16 *) (data_02153720 + 0x84) & 2) != 0) {
        *(s32 *) (param_1 + 0x474) = 0;
        *(s32 *) (param_1 + 0x478) = 0;
    }
    goto common;
A:
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) a0;
common:
    func_02036fbc(param_1, 0x300);
    return iVar2;
}
