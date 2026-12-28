/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ca08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x55];
    s16 unk_ee;
    u8 unk_f0[0x62];
    u16 unk_152;
} Obj;

extern void func_020264e4(int p);
extern void func_02025594(int p);
extern void func_02023644(int p, int a, int b);
extern void func_0202d804(int p, int a);

void func_ov003_0216aaa8(Obj *param_1) {
    s16 x;
    u32 v;
    param_1->unk_152 = 0x18b;
    x                = param_1->unk_ee;
    if (x == 0x1ce) {
        goto zero;
    }
    if (x != 0x1cf) {
        goto nine;
    }
zero:
    v = 0;
    goto join;
nine:
    v = 9;
join:
    param_1->unk_93 = v;
    param_1->unk_98 = 9;
    func_020264e4((int) param_1);
    func_02025594((int) param_1);
    func_02023644((int) param_1, 7, 1);
    func_0202d804((int) param_1, 7);
}
