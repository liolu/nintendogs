/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e34b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Obj;

extern u32 *func_020720a0(u32 a);
extern u32 func_02071ea0(u32 a);
extern void func_020b167c(u32 a, u32 b, u32 c, u16 *d);
extern void func_020b146c(u32 a, u32 b, u32 c, u8 *d);

u32 func_0208e5a0(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 *puVar1;
    u32 uVar2;
    u8 abStack_28[16];
    u32 four;

    four   = 4;
    puVar1 = func_020720a0(param_1);
    if (puVar1 == 0) {
        return 0;
    }
    uVar2 = func_02071ea0(*puVar1);
    if (uVar2 == 0) {
        return 0;
    }
    func_020b167c(uVar2, param_2, param_3, (u16 *) abStack_28);
    abStack_28[0]                = (u8) four;
    ((Obj *) abStack_28)->unk_04 = (u16) (param_4 >> 16);
    abStack_28[6]                = (u8) param_3;
    ((Obj *) abStack_28)->unk_02 = (u16) param_4;
    func_020b146c(uVar2, param_2, param_3, abStack_28);
    return 1;
}
