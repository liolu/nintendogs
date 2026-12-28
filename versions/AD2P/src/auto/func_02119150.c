/* compiler: 1.2/base */
/* func_020afdc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern s32 func_021121f0(s32 a, s32 b, s32 c);
extern s32 func_021178c8(s32 *a, s32 b, s32 c);
extern void func_02104210(void);
extern s32 func_021177c0(s32 *a);
extern void func_02112668(s32 a, s32 b, s32 c);

void func_02119150(s32 *param_1) {
    s32 iVar3;
    s32 sa;
    s32 sb;

    if (*(s32 *) (*(u8 **) &data_0215bca8 + 0x485c) != 0 && (((Obj *) data_0214ef24)->unk_02 & 2) != 0) {
        sa    = (s16) (s32) data_0214ef24[0];
        sb    = (s16) (s32) data_0214ef24[1];
        iVar3 = func_021121f0(0, sa, sb);
        if (iVar3 == 0) {
            iVar3 = func_021178c8(param_1 + 2, sa, sb);
            if (iVar3 != 0) {
                param_1[0x11] = 1;
                func_02104210();
            }
        }
    }
    iVar3 = func_021177c0(param_1 + 2);
    if (iVar3 != 0) {
        param_1[0x12] = 1;
    }
    param_1[1] = param_1[1] + 1;
    if (param_1[1] > 60) {
        param_1[1] = 0;
    }
    if (param_1[1] > 50) {
        if (param_1[0x11] != 0) {
            func_02112668(0, 0, 0);
            func_02112668(0, 3, 0);
            func_02112668(0, 1, 1);
            func_02112668(0, 2, 0);
            return;
        }
        func_02112668(0, 0, 1);
        func_02112668(0, 3, 0);
        func_02112668(0, 1, 0);
        func_02112668(0, 2, 0);
        return;
    }
    if (param_1[0x11] != 0) {
        func_02112668(0, 0, 0);
        func_02112668(0, 3, 0);
        func_02112668(0, 1, 0);
        func_02112668(0, 2, 1);
        return;
    }
    func_02112668(0, 0, 0);
    func_02112668(0, 3, 1);
    func_02112668(0, 1, 0);
    func_02112668(0, 2, 0);
}
