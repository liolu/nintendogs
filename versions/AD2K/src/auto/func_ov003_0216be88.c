/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216dde8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, s32 v);

void func_ov003_0216be88(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x1c6;
    ((Obj *) param_1)->unk_156 = 6;
    param_1[151]               = 1;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 4);
}
