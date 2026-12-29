/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02191280 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_fc;
} Obj;

s32 func_020274a0(u8 *p);
void func_020eabbc(u8 *p, s32 a, s32 b);
void func_020091f8(u8 *p, s32 a, s32 b);
void func_0203e280(u8 *p, s32 a, s32 b);
void func_020142b8(u8 *p, s32 a);
void func_0202f960(u8 *p);

void func_ov002_0218f44c(u8 *param_1) {
    u16 uVar1;
    s32 iVar2;

    uVar1 = ((Obj *) param_1)->unk_fc;
    if (uVar1 == 6 || uVar1 == 18 || uVar1 == 30) {
        iVar2 = func_020274a0(param_1);
        func_020eabbc(param_1 + 0x958, iVar2, 0);
        return;
    }
    if (uVar1 == 50) {
        func_020091f8(param_1, 106, 3);
        func_020091f8(param_1, 107, 3);
        func_0203e280(param_1, 2, 20);
        param_1[0xb0] = 4;
        func_020142b8(param_1, 0);
        return;
    }
    if (uVar1 <= 90) {
        return;
    }
    func_0202f960(param_1);
}
