/* compiler: 1.2/base */
/* func_02071ce8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214fd54;

typedef struct {
    u32 a;
    u32 b;
} T8;

s32 func_0208b868(u8 *p, u8 *s);
void func_0208ba94(u8 *p);
s32 func_0208b794(u8 *p, T8 v);
s32 func_020731bc(u8 *p, u32 a, u32 b);

void func_020733d8(u8 *param_1, u8 *param_2, u32 param_3, u32 param_4) {
    s32 iVar2;

    *(u32 *) (param_1 + 0x84) = 0x7c;
    *(u32 *) (param_1 + 0x7c) = 0x7c;
    *(u32 *) (param_1 + 0x80) = 0x7c;
    if (func_0208b868(param_1 + 0x74, param_2) == 0x7c) {
    }
    func_0208ba94(param_1 + 48);
    iVar2 = func_0208b794(param_1 + 48, *(T8 *) (param_1 + 0x74));
    if (iVar2 == 0x7c) {
    }
    iVar2                   = func_020731bc(param_1, param_3, param_4);
    *(u8 **) &data_0214fd54 = param_1;
}
