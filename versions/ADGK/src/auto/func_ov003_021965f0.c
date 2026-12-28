/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02198550 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_020225a8(u8 *p);
void func_0209cf70(u8 *p, s32 a, s32 b);
void func_0200433c(u8 *p, s32 a, s32 b);
void func_0203999c(u8 *p, s32 a, s32 b);
void func_0200f384(u8 *p, s32 a);
void func_0202ae4c(u8 *p);

void func_ov003_021965f0(u8 *param_1) {
    u16 uVar1;
    s32 iVar2;

    uVar1 = ((Obj *) param_1)->unk_fc;
    if (uVar1 == 6 || uVar1 == 18 || uVar1 == 30) {
        iVar2 = func_020225a8(param_1);
        func_0209cf70(param_1 + 0x95c, iVar2, 0);
        return;
    }
    if (uVar1 == 50) {
        func_0200433c(param_1, 106, 3);
        func_0200433c(param_1, 107, 3);
        func_0203999c(param_1, 2, 20);
        param_1[151] = 4;
        func_0200f384(param_1, 0);
        return;
    }
    if (uVar1 <= 90) {
        return;
    }
    func_0202ae4c(param_1);
}
