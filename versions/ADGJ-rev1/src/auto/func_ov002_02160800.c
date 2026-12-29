/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164bb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xaf];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x39];
    s16 unk_ee;
    u8 unk_f0[0x62];
    s16 unk_152;
} Obj;
extern void func_020266a0(u8 *p);
extern void func_02025b58(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);
static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}
void func_ov002_02160800(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x11;
    SwapB(5, param_1 + 0xac);
    func_020266a0(param_1);
    func_02025b58(param_1);
    switch (((Obj *) param_1)->unk_ee) {
        case 0x39c:
        case 0x39e:
        case 0x3a0:
        case 0x3a2:
            SwapB(7, param_1 + 0xb1);
            break;
        case 0x39d:
        case 0x39f:
        case 0x3a1:
        case 0x3a3:
            SwapB(8, param_1 + 0xb1);
            break;
        default:
            if (((Obj *) param_1)->unk_96 == 1) {
                SwapB(7, param_1 + 0xb1);
            } else {
                SwapB(8, param_1 + 0xb1);
            }
            break;
    }
    if (((Obj *) param_1)->unk_98 == 7) {
        func_02023610(param_1, 0x23, 1);
        return;
    }
    func_02023610(param_1, 0x23, 2);
}
