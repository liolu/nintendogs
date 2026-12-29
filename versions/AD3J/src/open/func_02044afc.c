/* compiler: 1.2/base */
/* func_0203b6e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} Triple;

void func_0203d514(u8 *p);

void func_02044afc(u8 *param_1) {
    if (*(s8 *) (param_1 + 0xb9) == 1) {
        *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 620);
    } else {
        *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 632);
    }
    func_0203d514(param_1);
}
