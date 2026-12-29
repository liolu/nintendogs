/* compiler: 1.2/base */
/* func_ov003_0217c0f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_02038094(u8 *p);
void func_0203e2b8(u8 *p, s32 v);
void func_02029204(u8 *p);
s32 func_02022dd0(u8 *p, s32 v);
void func_020140a0(u8 *p, s32 v);

void func_ov002_02177d9c(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;

    iVar3 = 0;
    if (*(u16 *) (param_1 + 0x10a) > 80) {
        iVar3 = 1;
        iVar2 = func_02038094(param_1);
        switch (iVar2) {
            case 0:
                func_0203e2b8(param_1, 0x30f);
                break;
            case 1:
                func_0203e2b8(param_1, 0x311);
                break;
            case 2:
                func_0203e2b8(param_1, 0x312);
                break;
            case 3:
                func_0203e2b8(param_1, 0x313);
                break;
        }
        if (*(s16 *) (param_1 + 0xf0) == 1) {
            func_02029204(param_1);
        } else {
            if (func_02022dd0(param_1, 1)) {
                func_02029204(param_1);
            }
        }
    }
    func_020140a0(param_1, iVar3);
}
