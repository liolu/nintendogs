/* compiler: 1.2/b56 */
/* func_ov019_0215cb28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
    u8 unk_44[0xc];
    s32 unk_50;
} Obj;

u32 func_ov019_02158b08(Obj *param_1) {
    s32 d;
    if ((u8 *) param_1 != NULL) {
        d = param_1->unk_40 - param_1->unk_50;
        return (u32) ((((s64) d * 0xb36) + 0x800) >> 12);
    }
    return 0;
}
