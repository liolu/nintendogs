/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_021686c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
} Obj;

extern void func_0202fe14(int a);
extern void func_0202eec4(int a);
extern void func_02037070(int a, int b);

void func_ov002_021667a0(Obj *param_1) {
    param_1->unk_152 = 0x70;
    param_1->unk_93  = 9;
    param_1->unk_98  = 9;
    func_0202fe14((int) param_1);
    func_0202eec4((int) param_1);
    func_02037070((int) param_1, 5);
}
