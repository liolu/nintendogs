/* compiler: 1.2/base */
/* func_0204bd84 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;

s32 func_020360a0(u8 *p);
void func_0203e280(u8 *p, s32 a, s32 b);
void func_0204d224(u8 *p, s32 a);
void func_0204b7a8(u8 *p, s32 a, s32 b);

void func_0204b6a4(u8 *param_1) {
    s32 iVar2;
    s32 bVar1;
    u32 uVar3;
    u32 *pt;

    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0xe8) != 0x279) {
            goto no;
        }
        if (*(u32 *) (iVar2 + 0x488) == 0) {
            goto no;
        }
        bVar1 = 1;
        goto test;
    no:
        bVar1 = 0;
    test:
        if (bVar1 != 0) {
            pt    = (u32 *) data_0214b484;
            uVar3 = *pt * 0x10dcd + 1;
            *pt   = uVar3;
            switch ((u16) ((((u32) (u16) uVar3) * 120) >> 16)) {
                case 0:
                    func_0203e280(param_1, 0, 0);
                    break;
                case 1:
                    func_0203e280(param_1, 0, 0x1a7);
                    break;
                case 2:
                    func_0203e280(param_1, 0, 0x1a8);
                    break;
            }
        }
    }
    func_0204d224(param_1, iVar2);
    func_0204b7a8(param_1, iVar2, 1);
}
