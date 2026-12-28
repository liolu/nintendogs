/* compiler: 1.2/base */
/* func_ov003_02178c48 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_0214b480;
extern s32 func_020352c0(u8 *p, u32 a);
extern s32 func_020280ec(u8 *p);
extern s32 func_02035294(u8 *p, u32 a);
extern void func_02044470(u32 *a);
extern void func_02092e68(u32 a, u8 *b, u8 *c, u32 *d);
extern void func_02036fbc(u8 *p, u32 a);
extern void func_02022b38(u8 *p);
extern s32 func_020351a0(u8 *p);
extern void func_ov002_0217582c(u8 *p, u32 a, u32 b, u32 c, u32 d, s32 e, u32 f, s32 g, u32 h, u32 i, u32 j, u32 k);

void func_ov002_0217489c(u8 *param_1) {
    s32 iVar1;
    s32 iVar3;
    s32 uVar2;
    u32 auStack_18[3];

    iVar1 = func_020352c0(param_1, 38);
    if (iVar1 != 0) {
        uVar2                      = func_020280ec(param_1);
        *(s32 *) (param_1 + 0x25c) = ((s32) (((s64) (uVar2) * (-64) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -16;
    }
    iVar1 = func_02035294(param_1, 70);
    func_02044470(auStack_18);
    func_02092e68(data_0214b480, param_1 + 0x26c, param_1 + 0x2f4, auStack_18);
    *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x26c);
    func_02036fbc(param_1, 0x300);
    func_02022b38(param_1);
    iVar3 = func_020351a0(param_1);
    func_ov002_0217582c(param_1, 0, 0, 1, 1, iVar1, 0, iVar3, 0x30, 0, 3, 0);
}
