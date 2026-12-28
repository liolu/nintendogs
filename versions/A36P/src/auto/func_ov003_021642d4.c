/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021642d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02025dd4(u8 *p);
extern void func_02025490(u8 *p);

void func_ov003_021642d4(Obj *param_1) {
    param_1->unk_152        = 0x159;
    param_1->unk_156        = 1;
    *((u8 *) param_1 + 147) = 18;
    *((u8 *) param_1 + 151) = 1;
    *((u8 *) param_1 + 158) = 2;
    func_02025dd4((u8 *) param_1);
    func_02025490((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x948) = *(vu32 *) ((u8 *) param_1 + 0x948) | 4;
}
