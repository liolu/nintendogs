/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021863ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_b9;
    u8 unk_ba[0x86];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern int func_020351a0(int p);
extern int func_02026e30(int p);
extern void func_ov002_02187df0(int p, int q);
extern void func_0203e2b8(int p, s16 v);

void func_ov002_02182100(Obj *param_1) {
    int iVar2;
    int iVar3;

    iVar2 = func_020351a0((int) param_1);
    iVar3 = func_02026e30((int) param_1);
    func_ov002_02187df0((int) param_1, iVar3);
    param_1->unk_11c = 1;
    param_1->unk_11e = 0;
    if (iVar3 != 0) {
        param_1->unk_b9 = 1;
    } else {
        param_1->unk_b9 = 0;
    }
    if (iVar2 != 0) {
        func_0203e2b8((int) param_1, 0xef);
    }
}
