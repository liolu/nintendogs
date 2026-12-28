/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02169860 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0x55];
    s16 unk_ee;
    u8 unk_f0[0x62];
    u16 unk_152;
} Obj;
extern void func_02021b7c(int a);
extern void func_02020c80(int a);
extern void func_0201e724(int a, int b, int c);

void func_ov003_02167900(Obj *param_1) {
    s32 cond;

    param_1->unk_152 = 0x13;
    param_1->unk_93  = 5;
    func_02021b7c((int) param_1);
    func_02020c80((int) param_1);
    switch (param_1->unk_ee) {
        case 0x39c:
        case 0x39e:
        case 0x3a0:
        case 0x3a2:
            param_1->unk_98 = 7;
            break;
        case 0x39d:
        case 0x39f:
        case 0x3a1:
        case 0x3a3:
            param_1->unk_98 = 8;
            break;
        default:
            cond = param_1->unk_96;
            if (cond == 1) {
                param_1->unk_98 = 7;
            } else {
                param_1->unk_98 = 8;
            }
            break;
    }
    if ((s8) param_1->unk_98 == 7) {
        func_0201e724((int) param_1, 0x23, 5);
        return;
    }
    func_0201e724((int) param_1, 0x23, 6);
}
