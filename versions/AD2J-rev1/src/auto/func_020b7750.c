/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_021113b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020bddb8(u8 *p, u32 v);
s32 func_020bdb98(u32 *p);
s32 func_01ffda04(s32 v);

void func_020b7750(u8 *param_1) {
    s32 i;
    u8 *iVar3;
    u32 *piVar2;
    iVar3 = param_1 + 0x8f4;
    func_020bddb8(param_1 + 0xb8, 0);
    func_020bddb8(param_1 + 0xd8, 0);
    func_020bddb8(param_1 + 0xf8, 0);
    if (*(s16 *) (iVar3 + 4) < 0) {
        piVar2 = (u32 *) (param_1 + 4);
        i      = 0;
        do {
            if (func_020bdb98(piVar2) != 0) {
                if (func_01ffda04((s16) i) != 0) {
                    *(s16 *) (iVar3 + 4) = (s16) i;
                }
            }
            i      = i + 1;
            piVar2 = piVar2 + 15;
        } while (i < 3);
    }
}
