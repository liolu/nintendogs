/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cb28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
} Obj;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);
extern void func_02037070(u8 *p, u32 v);

void func_ov002_02167568(Obj *param_1) {
    param_1->unk_152 = 79;
    param_1->unk_93  = 9;
    param_1->unk_98  = 9;
    func_0202fe14((u8 *) param_1);
    func_0202eec4((u8 *) param_1);
    func_0202cf88((u8 *) param_1, 4, 1);
    func_02037070((u8 *) param_1, 4);
}
