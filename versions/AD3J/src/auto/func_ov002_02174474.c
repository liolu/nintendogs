/* compiler: 1.2/base */
/* func_ov003_021799c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0214a670;
extern u8 data_021520d0[];
extern u8 *data_021554c8;
extern s32 func_02042870(u8 *p);
extern s32 func_020cdd24(u8 *obj, u32 *out);
extern void func_020cdcec(u8 *obj, u8 *dst, s32 *src);
extern s32 func_02031a70(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, s32 *d);
extern void func_02040934(u8 *p, s32 v);

s32 func_ov002_02174474(u8 *param_1) {
    s32 iVar2;
    u32 a0[3];
    s32 a1[3];
    s32 uVar3;

    func_02042870(param_1);
    iVar2 = func_020cdd24(data_0214a670, a0);
    if (iVar2 == 0) {
        goto A;
    }
    *(T3 *) (param_1 + 0x278) = *(T3 *) a0;
    a1[0]                     = *(s32 *) (data_021520d0 + 0x54);
    a1[1]                     = *(s32 *) (data_021520d0 + 0x60);
    a1[2]                     = *(s32 *) (data_021520d0 + 0x6c);
    uVar3                     = func_02031a70(param_1);
    func_01ff832c(((s32) (((s64) (uVar3) * (s64) (410) + 0x800) >> 12)), a1, param_1 + 0x300, a1);
    func_020cdcec(data_0214a670, param_1 + 0x3d8, a1);
    uVar3                      = func_02031a70(param_1);
    *(s32 *) (param_1 + 0x3dc) = *(s32 *) (param_1 + 0x3dc) + ((s32) (((s64) (uVar3) * (s64) (0x802) + 0x800) >> 12));
    if ((*(u16 *) (data_021554c8 + 0x84) & 2) != 0) {
        *(s32 *) (param_1 + 0x474) = 0;
        *(s32 *) (param_1 + 0x478) = 0;
    }
    goto common;
A:
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) a0;
common:
    func_02040934(param_1, 0x300);
    return iVar2;
}
