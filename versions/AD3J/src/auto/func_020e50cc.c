/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df600 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020f309c(u32 a, u32 b, u32 c);
extern u32 func_020f36d4(u32 a, u32 b);
extern void func_020f36b0(u32 a, u32 b, u32 c);
extern u32 func_020b52f4(u32 a, u32 b);
extern u32 _u32_div_f(u32 a, u32 b);
extern s32 func_020f34e8(u32 a, u32 b);
extern void func_020f3278(u32 a, u32 b, s16 c, u32 d);

typedef struct {
    u16 a[9];
} Tab9;
typedef struct {
    u16 a[10];
} Tab10;

void func_020e50cc(u32 param_1) {
    Tab9 t9;
    Tab10 t10;
    s32 uVar6;
    u32 uVar7;
    u32 uVar8;
    s32 iVar9;
    s32 iVar10;
    u32 uVar16;

    t9     = *(Tab9 *) data_0213e6e0;
    t10    = *(Tab10 *) data_0213e6f4;
    uVar16 = 1;
    iVar10 = 0;
    do {
        func_020f309c(3, t9.a[iVar10], 1);
        iVar10 = iVar10 + 1;
    } while (iVar10 < 9);
    func_020f309c(3, 0xb, 1);
    func_020f309c(3, 0xa, 1);
    uVar6 = func_020b52f4(param_1, 9);
    for (iVar10 = 0; iVar10 < uVar6; iVar10++) {
        func_020f36b0(3, t9.a[iVar10], func_020f36d4(3, t10.a[_u32_div_f(param_1, uVar16) % 10]));
        uVar16 = uVar16 * 10;
    }
    for (iVar10 = uVar6; iVar10 < 9; iVar10++) {
        func_020f309c(3, t9.a[iVar10], 0);
    }
    if (param_1 < 1000000) {
        func_020f309c(3, 0xb, 0);
    }
    if (param_1 < 1000) {
        func_020f309c(3, 0xa, 0);
    }
    iVar10 = func_020f34e8(3, 9);
    iVar9  = func_020f34e8(3, t9.a[uVar6 - 1]);
    iVar10 = iVar10 - iVar9;
    iVar9  = 0;
    do {
        func_020f3278(3, t9.a[iVar9], (s16) iVar10, 0);
        iVar9 = iVar9 + 1;
    } while (iVar9 < 9);
    func_020f3278(3, 0xa, (s16) iVar10, 0);
    func_020f3278(3, 0xb, (s16) iVar10, 0);
}
