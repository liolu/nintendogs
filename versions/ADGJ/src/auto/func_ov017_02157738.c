/* compiler: 1.2/b56 */
/* func_ov017_0215ccd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
    u8 unk_26[0x52];
    u32 unk_78;
    u32 unk_7c;
    u32 unk_80;
    u32 unk_84;
    u32 unk_88;
    u32 unk_8c;
    u32 unk_90;
    u32 unk_94;
    u32 unk_98;
    u32 unk_9c;
    u32 unk_a0;
    u32 unk_a4;
} Obj;

u32 func_ov017_02157738(Obj *param_1) {
    if ((u8 *) param_1 == NULL) {
        goto nullret;
    }
    switch (param_1->unk_24) {
        case 0:
            goto zero;
        case 1:
            return param_1->unk_78;
        case 2:
            return param_1->unk_7c;
        case 3:
            return param_1->unk_80;
        case 4:
            return param_1->unk_84;
        case 5:
        case 6:
            return param_1->unk_88;
        case 7:
            return param_1->unk_8c;
        case 8:
            return param_1->unk_90;
        case 9:
            return param_1->unk_94;
        case 10:
            return param_1->unk_98;
        case 11:
            return param_1->unk_9c;
        case 12:
            return param_1->unk_a0;
        case 13:
            return param_1->unk_a4;
        default:
            goto zero;
    }
zero:
    return 0;
nullret:
    return 0;
}
