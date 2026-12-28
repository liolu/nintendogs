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

extern void func_02026564(int a);
extern void func_02025614(int a);
extern void func_0202db94(int a, int b);

void func_ov003_0216bc34(Obj *param_1) {
    param_1->unk_152 = 0x70;
    param_1->unk_93  = 9;
    param_1->unk_98  = 9;
    func_02026564((int) param_1);
    func_02025614((int) param_1);
    func_0202db94((int) param_1, 5);
}
