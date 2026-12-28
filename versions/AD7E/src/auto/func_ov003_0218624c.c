/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021881ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb9];
    u8 unk_b9;
    u8 unk_ba[0x62];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern int func_020356ec(int p);
extern int func_02026ed8(int p);
extern void func_ov003_0218beb0(int p, int q);
extern void func_0203e978(int p, s16 v);

void func_ov003_0218624c(Obj *param_1) {
    int iVar2;
    int iVar3;

    iVar2 = func_020356ec((int) param_1);
    iVar3 = func_02026ed8((int) param_1);
    func_ov003_0218beb0((int) param_1, iVar3);
    param_1->unk_11c = 1;
    param_1->unk_11e = 0;
    if (iVar3 != 0) {
        param_1->unk_b9 = 1;
    } else {
        param_1->unk_b9 = 0;
    }
    if (iVar2 != 0) {
        func_0203e978((int) param_1, 0xef);
    }
}
