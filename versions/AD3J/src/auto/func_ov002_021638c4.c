/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168e2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_0202fe14(int p);
extern void func_0202eec4(int p);
extern void func_02037070(int p, int a);

void func_ov002_021638c4(Obj *param_1) {
    param_1->unk_152               = 1;
    param_1->unk_154               = 19;
    *((u8 *) (int) param_1 + 0xb0) = 1;
    func_0202fe14((int) param_1);
    func_0202eec4((int) param_1);
    func_02037070((int) param_1, 0);
}
