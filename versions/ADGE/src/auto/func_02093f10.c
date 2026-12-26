/* compiler: 1.2/base */
/* func_020dc624 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x64];
    s32 unk_74;
    s32 unk_78;
    s32 unk_7c;
} Obj;

extern u8 data_027c005c[];
extern void func_02094204(u32 p);

void func_02093f10(u32 param_1, u32 param_2, u32 *param_3, s32 *param_4) {
    u32 *p3c;
    u32 uVar3;
    u32 p1c;
    u32 p;
    u32 n;
    s32 iVar2;
    u32 t8;
    s32 iVar6;
    u32 w;

    n     = param_2;
    p3c   = param_3;
    p1c   = param_1;
    t8    = n - 0x80;
    uVar3 = 0;
    if (t8 != 0) {
        w = (u32) data_027c005c;
        p = p1c;
        do {
            func_02094204(p);
            iVar2 = ((Obj *) w)->unk_0c;
            if (((iVar2 >= 30) || (iVar2 + (((Obj *) w)->unk_04 + ((Obj *) w)->unk_08) >= 50) ||
                 (((Obj *) w)->unk_74 + (((Obj *) w)->unk_7c + ((Obj *) w)->unk_78) >= 30)) &&
                ((((Obj *) w)->unk_08 >= 64) || (iVar2 >= 64))) {
                *p3c = uVar3;
                break;
            }
            uVar3 += 0x80;
            p += 0x100;
        } while (uVar3 < t8);
    }
    w = n - 0x80;
    if (uVar3 >= w) {
        *param_4 = 0;
        return;
    }
    if (w > *p3c + 0x80) {
        t8 = p1c + w * 2;

        do {
            iVar6 = 0;
            func_02094204(t8);
            iVar2 = 1;
            do {
                if (((s32 *) data_027c005c)[iVar2] > 42) {
                    iVar6 = iVar6 + 1;
                    if (iVar6 > 1) {
                        break;
                    }
                }
                iVar2 = iVar2 + 1;
            } while (iVar2 < 17);
            if (iVar6 > 1) {
                if (w == n - 0x81) {
                    *param_4 = n - *p3c;
                } else {
                    *param_4 = (w - *p3c) + 0x80;
                }
                break;
            }
            w  = w - 0x80;
            t8 = t8 - 0x100;
        } while (w > *p3c + 0x80);
    }
    if (w <= *p3c + 0x80) {
        *param_4 = 0;
    }
}
