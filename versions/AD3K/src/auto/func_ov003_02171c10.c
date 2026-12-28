/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02173b70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02021c7c(u8 *p);
extern void func_02020de4(u8 *p);
extern void func_0203fcf4(s32 v);

void func_ov003_02171c10(Obj *param_1) {
    param_1->unk_152        = 145;
    param_1->unk_156        = 1;
    *((u8 *) param_1 + 147) = 5;
    *((u8 *) param_1 + 152) = 1;
    func_02021c7c((u8 *) param_1);
    func_02020de4((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x948) = *(vu32 *) ((u8 *) param_1 + 0x948) | 2;
    func_0203fcf4(param_1->unk_88);
}
