/* compiler: 1.2/base */
/* func_020b6a84 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02002e50(s32 a);
extern u8 *func_02002e48(s32 a);
extern void func_02094ea4(s32 a, s32 b);
extern void func_020a591c(u8 *p);
extern void func_020a58f0(void);
extern void func_02002fc0(u32 *a, void *b);
extern s32 func_02002e60(u32 *a, s32 b);
extern void func_020a4d38(void);
extern void func_020a4e64(void);
extern void func_020a4dd0(void);
extern void func_020979c0(s32 a);
extern void func_020a4c8c(void);
extern void func_020a2254(void);

u32 func_020b6a84(s32 param_1) {
    u32 uVar6;
    s32 bVar2;
    s32 bVar1;
    u32 auStack_40[8];
    s32 iVar3;
    u8 *piVar4;

    uVar6  = 0;
    bVar2  = 1;
    iVar3  = func_02002e50(param_1);
    piVar4 = func_02002e48(iVar3);
    if (param_1 != 0) {
        func_020a591c(piVar4);
    }
    if (param_1 != 0) {
        bVar1 = 1;
        do {
            func_020a58f0();
            func_02002fc0(auStack_40, (void *) func_020a2254);
            iVar3 = func_02002e60(auStack_40, 0);
            if (iVar3 == 0x19) {
                func_020a4d38();
                func_02002fc0(auStack_40, (void *) func_020a2254);
                func_02002e60(auStack_40, 0);
            } else {
                bVar1 = 0;
            }
        } while (bVar1);
    }
    func_02094ea4(0x1c, 0);
    do {
        func_020a4e64();
        func_02002fc0(auStack_40, (void *) func_020a2254);
        iVar3 = func_02002e60(auStack_40, 0);
        if (iVar3 == 0x17) {
            func_020a4dd0();
            func_02002fc0(auStack_40, (void *) func_020a2254);
            iVar3 = func_02002e60(auStack_40, 0);
            func_020979c0(iVar3);
        } else {
            bVar2 = 0;
            if (iVar3 != 1) {
                uVar6 = 1;
            }
        }
    } while (bVar2);
    if (param_1 != 0) {
        func_020a4c8c();
    }
    return uVar6;
}
