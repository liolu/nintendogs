/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164adc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x96];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x55];
    s16 unk_ee;
    u8 unk_f0[0x62];
    u16 unk_152;
} Obj;

extern void func_0202674c(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02160abc(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x12;
    SwapByte(5, (u8 *) (param_1 + 147));
    func_0202674c(param_1);
    func_02025ba0(param_1);
    switch (((Obj *) param_1)->unk_ee) {
        case 0x39c:
        case 0x39e:
        case 0x3a0:
        case 0x3a2:
            SwapByte(7, (u8 *) (param_1 + 152));
            break;
        case 0x39d:
        case 0x39f:
        case 0x3a1:
        case 0x3a3:
            SwapByte(8, (u8 *) (param_1 + 152));
            break;
        default:
            if (((Obj *) param_1)->unk_96 == 1) {
                SwapByte(7, (u8 *) (param_1 + 152));
            } else {
                SwapByte(8, (u8 *) (param_1 + 152));
            }
            break;
    }
    if (((Obj *) param_1)->unk_98 == 7) {
        func_02023644(param_1, 0x23, 3);
        return;
    }
    func_02023644(param_1, 0x23, 4);
}
