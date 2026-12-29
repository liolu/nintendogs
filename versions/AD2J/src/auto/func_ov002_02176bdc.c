/* compiler: 1.2/base */
/* func_ov003_0217c0f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_02041a0c(u8 *p);
void func_02047c30(u8 *p, s32 v);
void func_02032b7c(u8 *p);
s32 func_0202c748(u8 *p, s32 v);
void func_0201da18(u8 *p, s32 v);

void func_ov002_02176bdc(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;

    iVar3 = 0;
    if (*(u16 *) (param_1 + 0x10a) > 80) {
        iVar3 = 1;
        iVar2 = func_02041a0c(param_1);
        switch (iVar2) {
            case 0:
                func_02047c30(param_1, 0x30f);
                break;
            case 1:
                func_02047c30(param_1, 0x311);
                break;
            case 2:
                func_02047c30(param_1, 0x312);
                break;
            case 3:
                func_02047c30(param_1, 0x313);
                break;
        }
        if (*(s16 *) (param_1 + 0xf0) == 1) {
            func_02032b7c(param_1);
        } else {
            if (func_0202c748(param_1, 1)) {
                func_02032b7c(param_1);
            }
        }
    }
    func_0201da18(param_1, iVar3);
}
