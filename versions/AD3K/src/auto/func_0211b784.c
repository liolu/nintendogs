/* compiler: 1.2/base */
/* func_020b0e14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern s32 func_0211486c(s32 a, s32 b, s32 c);
extern s32 func_02119efc(s32 *a, s32 b, s32 c);
extern void func_02104f00(void);
extern s32 func_02119df4(s32 *a);
extern void func_02114cec(s32 a, s32 b, s32 c);

void func_0211b784(s32 *param_1) {
    s32 iVar3;
    s32 sa;
    s32 sb;

    if (*(s32 *) (*(u8 **) &data_0215ec98 + 0x4860) != 0 && (((Obj *) data_0215ae70)->unk_02 & 2) != 0) {
        sa    = (s16) (s32) data_0215ae70[0];
        sb    = (s16) (s32) data_0215ae70[1];
        iVar3 = func_0211486c(0, sa, sb);
        if (iVar3 == 0) {
            iVar3 = func_02119efc(param_1 + 2, sa, sb);
            if (iVar3 != 0) {
                param_1[0x11] = 1;
                func_02104f00();
            }
        }
    }
    iVar3 = func_02119df4(param_1 + 2);
    if (iVar3 != 0) {
        param_1[0x12] = 1;
    }
    param_1[1] = param_1[1] + 1;
    if (param_1[1] > 60) {
        param_1[1] = 0;
    }
    if (param_1[1] > 50) {
        if (param_1[0x11] != 0) {
            func_02114cec(0, 0, 0);
            func_02114cec(0, 3, 0);
            func_02114cec(0, 1, 1);
            func_02114cec(0, 2, 0);
            return;
        }
        func_02114cec(0, 0, 1);
        func_02114cec(0, 3, 0);
        func_02114cec(0, 1, 0);
        func_02114cec(0, 2, 0);
        return;
    }
    if (param_1[0x11] != 0) {
        func_02114cec(0, 0, 0);
        func_02114cec(0, 3, 0);
        func_02114cec(0, 1, 0);
        func_02114cec(0, 2, 1);
        return;
    }
    func_02114cec(0, 0, 0);
    func_02114cec(0, 3, 1);
    func_02114cec(0, 1, 0);
    func_02114cec(0, 2, 0);
}
