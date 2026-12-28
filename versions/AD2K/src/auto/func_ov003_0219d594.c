/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0219a690_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0202f820(int a, int b, int c);
extern void func_02022f34(int a, int b, int c);
extern int func_02022f98(int a, int b);
extern int func_02033978(int a, int b);
extern void func_020399d8(int a, int b);

typedef struct {
    u8 pad[0xb6];
    u8 f;
} S;

u32 func_ov003_0219d594(int param_1, int param_2) {
    int iVar1;
    u32 flag;

    iVar1 = func_0202f820(param_1, param_2, 1);
    if (iVar1 != 0) {
        if (((S *) param_1)->f & 0x10) {
            ((S *) param_1)->f &= ~0x10;
            flag = 1;
        } else {
            flag = 0;
        }
        if (flag) {
            func_02022f34(param_1, 4, 0x32);
        }
    }
    iVar1 = func_02022f98(param_1, 4);
    iVar1 = func_02033978(param_1, iVar1);
    func_020399d8(param_1, (s16) (iVar1 + 0x3ba));
    return 1;
}
