/* compiler: 1.2/base */
/* func_0200f260 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203ebe0(u8 *p, u32 a);
extern s32 func_02031a64(u8 *p);
extern void func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);
extern s32 func_0203f9b0(u8 *p);
extern void func_02030f94(s32 a, u8 *b);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern void func_02042c24(u8 *p);

void func_02018b5c(u8 *param_1) {
    s32 iVar2;
    s32 uVar3;
    u32 b4;
    u8 *r6;

    iVar2 = func_0203ebe0(param_1, 40);
    if (iVar2 != 0) {
        uVar3 = func_02031a64(param_1);
        func_01ff832c(-((s32) (((s64) (uVar3) * (64) + 0x800) >> 12)), param_1 + 0x18c, param_1 + 0x260, param_1 + 0x260);
    }
    b4    = *(u16 *) (param_1 + 0x10a) > 30;
    iVar2 = func_0203f9b0(param_1);
    if (iVar2 != 0) {
        func_02030f94(iVar2, param_1 + 0x3d8);
    }
    r6 = func_0203e8b8(param_1);
    if (r6 == NULL) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (r6 + 0x90)) {
        case 4:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 1;
            }
            break;
        case 7:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 8;
            }
            break;
    }
    iVar2 = func_ov002_02192cd8(param_1);
    goto test;
zero:
    iVar2 = 0;
test:
    if (iVar2 == 0) {
        if (b4) {
            func_02042c24(param_1);
        }
    }
}
