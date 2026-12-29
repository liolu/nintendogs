/* compiler: 1.2/base */
/* func_ov003_0217e0b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02042854(u8 *p);
extern s32 func_02040934(u8 *p, s32 v);
extern void func_0203f138(u8 *p, s32 v);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_0203ec64(u8 *p, s32 a);
extern s32 func_02031a64(u8 *p);
extern void func_0203921c(u8 *p);

void func_ov002_02178e18(u8 *param_1) {
    s32 iVar1;
    s32 iVar2;

    func_02042854(param_1);
    iVar1 = func_02040934(param_1, 0x392);
    func_0203f138(param_1, 1);
    if (*(u16 *) (param_1 + 0x10a) > 40) {
        if (func_02032064(param_1, 0, 1) != 0) {
            return;
        }
    }
    iVar2 = func_0203ec64(param_1, 0);
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_02031a64(param_1);
    if (iVar1 >= iVar2 * 64) {
        goto late;
    }
    func_0203921c(param_1);
    return;
late:
    if (*(u16 *) (param_1 + 0x10a) <= 400) {
        return;
    }
    func_0203921c(param_1);
}
