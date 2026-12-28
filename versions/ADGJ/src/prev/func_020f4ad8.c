/* compiler: 1.2/base */
/* func_02114224 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern s32 func_020f8128(u32 *p);
extern void func_020f8348(u32 *p, u32 a);
void func_020f4ad8(u8 *param_1) {
    s32 iVar1;
    iVar1 = func_020f8128((u32 *) (param_1 + 8));
    if (iVar1 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x9dc) = 0;
    }
    iVar1 = func_020f8128((u32 *) (param_1 + 0x44));
    if (iVar1 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x9dc) = 1;
    }
    iVar1 = func_020f8128((u32 *) (param_1 + 0x80));
    if (iVar1 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x9dc) = 2;
    }
    func_020f8348((u32 *) (param_1 + 0xbc), 0);
    func_020f8348((u32 *) (param_1 + 0xdc), 0);
    func_020f8348((u32 *) (param_1 + 0xfc), 0);
}
