/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021954ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02027548(u8 *p);
void func_02112d18(u8 *p, s32 a, s32 b);
void func_020092dc(u8 *p, s32 a, s32 b);
void func_0203e93c(u8 *p, s32 a, s32 b);
void func_02014324(u8 *p, s32 a);
void func_0202fdec(u8 *p);

void func_ov003_0219354c(u8 *param_1) {
    u16 uVar1;
    s32 iVar2;

    uVar1 = ((Obj *) param_1)->unk_fc;
    if (uVar1 == 6 || uVar1 == 18 || uVar1 == 30) {
        iVar2 = func_02027548(param_1);
        func_02112d18(param_1 + 0x95c, iVar2, 0);
        return;
    }
    if (uVar1 == 50) {
        func_020092dc(param_1, 106, 3);
        func_020092dc(param_1, 107, 3);
        func_0203e93c(param_1, 2, 20);
        param_1[151] = 4;
        func_02014324(param_1, 0);
        return;
    }
    if (uVar1 <= 90) {
        return;
    }
    func_0202fdec(param_1);
}
