/* compiler: 1.2/base */
/* func_ov004_0216c23c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x5b];
    s16 unk_ea;
    u8 unk_ec[0x39c];
    s32 unk_488;
} Obj;

extern s32 func_0203b43c(int a);
extern void func_ov004_0216c424(int a);
extern void func_0203e978(int a, int b);

u32 func_ov004_0216c15c(int param_1) {
    s32 r6;
    s32 r5;
    s32 iVar4;
    u32 uVar3;

    r6 = ((Obj *) param_1)->unk_ea;
    if (((Obj *) param_1)->unk_488 < 100) {
        r6 = 0x4b5;
        goto L274;
    }
    r5 = ((Obj *) param_1)->unk_8e;
    if (func_0203b43c(param_1) != 0) {
        switch (r5) {
            case 0:
            case 1:
            case 2:
                iVar4 = 1;
                break;
            case 3:
            case 4:
                iVar4 = 4;
                break;
            default:
                goto second;
        }
        r5 = iVar4;
    }
second:
    switch (r5) {
        case 0:
            uVar3          = *data_0214fc88 * 0x10dcd + 1;
            *data_0214fc88 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                case 1:
                case 2:
                case 3:
                    r6 = 0x4b7;
                    break;
                default:
                    r6 = 0x4b6;
                    break;
            }
            break;
        case 1:
            uVar3          = *data_0214fc88 * 0x10dcd + 1;
            *data_0214fc88 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                case 1:
                    r6 = 0x4b7;
                    break;
                case 2:
                case 3:
                    r6 = 0x4b5;
                    break;
                default:
                    r6 = 0x4b6;
                    break;
            }
            break;
        case 2:
            uVar3          = *data_0214fc88 * 0x10dcd + 1;
            *data_0214fc88 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                    r6 = 0x4b7;
                    break;
                case 1:
                    r6 = 0x4b5;
                    break;
                default:
                    r6 = 0x4b6;
                    break;
            }
            break;
        case 3:
            uVar3          = *data_0214fc88 * 0x10dcd + 1;
            *data_0214fc88 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                    r6 = 0x4b7;
                    break;
                case 1:
                case 2:
                case 3:
                    r6 = 0x4b5;
                    break;
                default:
                    r6 = 0x4b6;
                    break;
            }
            break;
        case 4:
            uVar3          = *data_0214fc88 * 0x10dcd + 1;
            *data_0214fc88 = uVar3;
            switch ((u16) ((((u16) uVar3) * 10u) >> 16)) {
                case 0:
                case 1:
                case 2:
                case 3:
                    r6 = 0x4b5;
                    break;
                default:
                    r6 = 0x4b6;
                    break;
            }
            break;
        default:
            goto L274;
    }
L274:
    if (((Obj *) param_1)->unk_ea == r6) {
        func_ov004_0216c424(param_1);
        return 0;
    }
    func_ov004_0216c424(param_1);
    func_0203e978(param_1, r6);
    return 1;
}
