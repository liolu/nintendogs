/* compiler: 1.2/base */
/* func_020cce4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern s32 func_020ef1bc(s32 a, s32 b, s32 c);
extern s32 func_020f486c(s32 *a, s32 b, s32 c);
extern void func_020e0c2c(void);
extern s32 func_020f4764(s32 *a);
extern void func_020ef63c(s32 a, s32 b, s32 c);

void func_020f60f4(s32 *param_1) {
    s32 iVar3;
    s32 sa;
    s32 sb;

    if (*(s32 *) (*(u8 **) &data_0215b8b4 + 0x4860) != 0 && (((Obj *) data_0214f728)->unk_02 & 2) != 0) {
        sa    = (s16) (s32) data_0214f728[0];
        sb    = (s16) (s32) data_0214f728[1];
        iVar3 = func_020ef1bc(0, sa, sb);
        if (iVar3 == 0) {
            iVar3 = func_020f486c(param_1 + 2, sa, sb);
            if (iVar3 != 0) {
                param_1[0x11] = 1;
                func_020e0c2c();
            }
        }
    }
    iVar3 = func_020f4764(param_1 + 2);
    if (iVar3 != 0) {
        param_1[0x12] = 1;
    }
    param_1[1] = param_1[1] + 1;
    if (param_1[1] > 60) {
        param_1[1] = 0;
    }
    if (param_1[1] > 50) {
        if (param_1[0x11] != 0) {
            func_020ef63c(0, 0, 0);
            func_020ef63c(0, 3, 0);
            func_020ef63c(0, 1, 1);
            func_020ef63c(0, 2, 0);
            return;
        }
        func_020ef63c(0, 0, 1);
        func_020ef63c(0, 3, 0);
        func_020ef63c(0, 1, 0);
        func_020ef63c(0, 2, 0);
        return;
    }
    if (param_1[0x11] != 0) {
        func_020ef63c(0, 0, 0);
        func_020ef63c(0, 3, 0);
        func_020ef63c(0, 1, 0);
        func_020ef63c(0, 2, 1);
        return;
    }
    func_020ef63c(0, 0, 0);
    func_020ef63c(0, 3, 1);
    func_020ef63c(0, 1, 0);
    func_020ef63c(0, 2, 0);
}
