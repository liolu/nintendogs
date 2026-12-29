/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_021900c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_fc;
} Obj;

s32 func_02030e18(u8 *p);
void func_0200912c(u8 *p, s32 a, s32 b);
void func_02012b70(u8 *p, s32 a, s32 b);
void func_02047bf8(u8 *p, s32 a, s32 b);
void func_0201dc30(u8 *p, s32 a);
void func_020392d8(u8 *p);

void func_ov002_0218e28c(u8 *param_1) {
    u16 uVar1;
    s32 iVar2;

    uVar1 = ((Obj *) param_1)->unk_fc;
    if (uVar1 == 6 || uVar1 == 18 || uVar1 == 30) {
        iVar2 = func_02030e18(param_1);
        func_0200912c(param_1 + 0x958, iVar2, 0);
        return;
    }
    if (uVar1 == 50) {
        func_02012b70(param_1, 106, 3);
        func_02012b70(param_1, 107, 3);
        func_02047bf8(param_1, 2, 20);
        param_1[0xb0] = 4;
        func_0201dc30(param_1, 0);
        return;
    }
    if (uVar1 <= 90) {
        return;
    }
    func_020392d8(param_1);
}
