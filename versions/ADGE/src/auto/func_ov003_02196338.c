/* compiler: 1.2/base */
/* func_ov003_02198298 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x164];
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
    u8 unk_26c[0x220];
    s32 unk_48c;
    u8 unk_490[0x4b8];
    s32 unk_948;
} Obj;

extern void func_ov003_02198408(u8 *p);
extern void func_0203e5e8(u8 *p, s32 v);
extern s32 func_020383b0(u8 *p);

s32 func_ov003_02196338(Obj *param_1) {
    s32 iVar5;

    switch (param_1->unk_fa) {
        case 0x24:
            param_1->unk_948 = 0;
            func_ov003_02198408((u8 *) param_1);
            param_1->unk_fa = 0;
            return 1;
        case 0x25:
            break;
        case 0x26:
            param_1->unk_948 = 8;
            func_0203e5e8((u8 *) param_1, 0x3de);
            param_1->unk_fa = 0;
            return 1;
        case 0x27:
            break;
        case 0x28:
            break;
        case 0x29:
            param_1->unk_948 = 4;
            param_1->unk_48c = 0;
            param_1->unk_260 = 0;
            param_1->unk_264 = 0;
            param_1->unk_268 = 0;
            func_0203e5e8((u8 *) param_1, 0x3b0);
            param_1->unk_fa = 0;
            return 1;
        case 0x2a:
            param_1->unk_948 = 1;
            iVar5                      = func_020383b0((u8 *) param_1);
            func_0203e5e8((u8 *) param_1, (s16) (iVar5 + 0x3d1));
            param_1->unk_fa = 0;
            return 1;
        case 0x2c:
            param_1->unk_948 = 0x10;
            func_0203e5e8((u8 *) param_1, 0x419);
            param_1->unk_fa = 0;
            return 1;
        case 0x2b:
            param_1->unk_948 = 0x10;
            func_0203e5e8((u8 *) param_1, 0x416);
            param_1->unk_fa = 0;
            return 1;
        case 0x2d:
            param_1->unk_948 = 2;
            func_0203e5e8((u8 *) param_1, 0x414);
            param_1->unk_fa = 0;
            return 1;
    }
    return 0;
}
