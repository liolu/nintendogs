/* compiler: 1.2/base */
/* func_ov003_0217c290 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern u32 data_02153720;

extern void func_0203e2b8(u8 *p, u32 n);
extern u32 func_02038094(u8 *p);
extern u32 func_02029204(u8 *p);
extern u32 func_02022dd0(u8 *p, u32 n);

u32 func_ov002_02177f40(u8 *param_1) {
    u32 v;
    u32 f;
    *(T12 *) (param_1 + 0x3d8) = *(T12 *) (*(u8 **) (*(u8 **) &data_02153720 + 0x1c) + 48);
    v                          = *(u16 *) (param_1 + 0x10a);
    if (v <= 80) {
        return v;
    }
    switch (func_02038094(param_1)) {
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
    }
    if (*(s16 *) (param_1 + 240) == 1) {
        return func_02029204(param_1);
    }
    f = func_02022dd0(param_1, 1);
    if (f == 0) {
        return f;
    }
    return func_02029204(param_1);
}
