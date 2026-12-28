/* compiler: 1.2/b56 */
/* func_ov019_0215cb74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
    u8 unk_40[0xc];
    s32 unk_4c;
} Obj;

s32 func_ov019_02158b54(Obj *param_1) {
    if ((u8 *) param_1 != NULL) {
        return ((s32) (((s64) (param_1->unk_3c - param_1->unk_4c) * (0xb36) + 0x800) >> 12));
    }
    return 0;
}
