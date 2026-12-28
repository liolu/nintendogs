/* compiler: 1.2/base */
/* func_020732dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02152668;
extern u32 data_021521c0;
extern void func_02080604(u8 *p);
extern void func_02080594(u8 *p);
extern void func_0207157c(u8 *p);
extern void func_02088424(u8 *p);
extern void func_020739c0(u8 *p);

void func_02073a30(u8 *param_1) {
    u32 iVar1;
    func_02080604((u8 *) &data_02152668);
    iVar1 = data_021521c0;
    if (iVar1 != 0) {
        func_02080604((u8 *) iVar1 + 0x498);
    }
    if (((s32) (*(u32 *) (param_1 + 0x10c) << 30) >> 31) != 0) {
        func_0207157c(param_1);
    }
    if (((s32) (*(u32 *) (param_1 + 0x10c) << 31) >> 31) != 0) {
        func_02088424(param_1 + 0x5c);
    }
    func_020739c0(param_1);
    func_02080594((u8 *) &data_02152668);
    iVar1 = data_021521c0;
    if (iVar1 != 0) {
        func_02080594((u8 *) iVar1 + 0x498);
    }
}
