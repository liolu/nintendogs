/* compiler: 1.2/base */
/* func_02119238 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern s32 func_021027bc(s32 a, s32 b, s32 c);
extern s32 func_02107e14(s32 *a, s32 b, s32 c);
extern void func_020f4b3c(void);
extern s32 func_02107d0c(s32 *a);
extern void func_02102c14(s32 a, s32 b, s32 c);

void func_0210969c(s32 *param_1) {
    s32 iVar3;
    s32 sa;
    s32 sb;

    if (*(s32 *) (*(u8 **) &data_02159eb4 + 0x485c) != 0 && (((Obj *) data_0214d624)->unk_02 & 2) != 0) {
        sa    = (s16) (s32) data_0214d624[0];
        sb    = (s16) (s32) data_0214d624[1];
        iVar3 = func_021027bc(0, sa, sb);
        if (iVar3 == 0) {
            iVar3 = func_02107e14(param_1 + 2, sa, sb);
            if (iVar3 != 0) {
                param_1[0x11] = 1;
                func_020f4b3c();
            }
        }
    }
    iVar3 = func_02107d0c(param_1 + 2);
    if (iVar3 != 0) {
        param_1[0x12] = 1;
    }
    param_1[1] = param_1[1] + 1;
    if (param_1[1] > 60) {
        param_1[1] = 0;
    }
    if (param_1[1] > 50) {
        if (param_1[0x11] != 0) {
            func_02102c14(0, 0, 0);
            func_02102c14(0, 3, 0);
            func_02102c14(0, 1, 1);
            func_02102c14(0, 2, 0);
            return;
        }
        func_02102c14(0, 0, 1);
        func_02102c14(0, 3, 0);
        func_02102c14(0, 1, 0);
        func_02102c14(0, 2, 0);
        return;
    }
    if (param_1[0x11] != 0) {
        func_02102c14(0, 0, 0);
        func_02102c14(0, 3, 0);
        func_02102c14(0, 1, 0);
        func_02102c14(0, 2, 1);
        return;
    }
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 1);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}
