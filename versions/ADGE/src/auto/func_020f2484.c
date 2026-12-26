/* compiler: 1.2/base */
/* func_02119238 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u32 data_02159e70;
extern u8 data_0214d624[];
extern s32 func_020eb5a4(s32 a, s32 b, s32 c);
extern s32 func_020f0bfc(s32 *a, s32 b, s32 c);
extern void func_020dd924(void);
extern s32 func_020f0af4(s32 *a);
extern void func_020eb9fc(s32 a, s32 b, s32 c);

void func_020f2484(s32 *param_1) {
    s32 iVar3;
    s32 sa;
    s32 sb;

    if (*(s32 *) (*(u8 **) &data_02159e70 + 0x485c) != 0 && (((Obj *) data_0214d624)->unk_02 & 2) != 0) {
        sa    = (s16) (s32) data_0214d624[0];
        sb    = (s16) (s32) data_0214d624[1];
        iVar3 = func_020eb5a4(0, sa, sb);
        if (iVar3 == 0) {
            iVar3 = func_020f0bfc(param_1 + 2, sa, sb);
            if (iVar3 != 0) {
                param_1[0x11] = 1;
                func_020dd924();
            }
        }
    }
    iVar3 = func_020f0af4(param_1 + 2);
    if (iVar3 != 0) {
        param_1[0x12] = 1;
    }
    param_1[1] = param_1[1] + 1;
    if (param_1[1] > 60) {
        param_1[1] = 0;
    }
    if (param_1[1] > 50) {
        if (param_1[0x11] != 0) {
            func_020eb9fc(0, 0, 0);
            func_020eb9fc(0, 3, 0);
            func_020eb9fc(0, 1, 1);
            func_020eb9fc(0, 2, 0);
            return;
        }
        func_020eb9fc(0, 0, 1);
        func_020eb9fc(0, 3, 0);
        func_020eb9fc(0, 1, 0);
        func_020eb9fc(0, 2, 0);
        return;
    }
    if (param_1[0x11] != 0) {
        func_020eb9fc(0, 0, 0);
        func_020eb9fc(0, 3, 0);
        func_020eb9fc(0, 1, 0);
        func_020eb9fc(0, 2, 1);
        return;
    }
    func_020eb9fc(0, 0, 0);
    func_020eb9fc(0, 3, 1);
    func_020eb9fc(0, 1, 0);
    func_020eb9fc(0, 2, 0);
}
