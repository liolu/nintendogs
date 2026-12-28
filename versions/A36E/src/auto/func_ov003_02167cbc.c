/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bd14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern void func_020264e4(int a);
extern void func_02025594(int a);
extern void func_0202d724(int a, int b);

void func_ov003_02167cbc(Obj *param_1) {
    param_1->unk_152 = 0x70;
    param_1->unk_93  = 9;
    param_1->unk_98  = 9;
    func_020264e4((int) param_1);
    func_02025594((int) param_1);
    func_0202d724((int) param_1, 5);
}
