/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "ctx.h"

#include "globals.h"

extern void func_01ffdbc8(u32 *a, u8 *b, u32 *c);
extern void func_02063658(u8 *a, u8 *b, u32 *c);
extern void func_01ff8644(u32 *a);
extern void func_02063528(u32 *a, u32 *b, u32 *c);
extern void func_01ff8330(u8 *a, u32 *b, u32 *c, s32 d);
extern void func_020680f8(u32 *a, u8 *b);

void func_01ffa878(u32 param_0, u32 *param_1, u32 param_2) {
    u32 tmp[9];
    u8 *base;
    u32 idx;
    u32 *p;
    s32 kind;
    u32 a6;
    u32 a5;
    u32 a4;

    base = data_027c0364;
    idx  = param_2;
    p    = param_1;
    kind = *(s8 *) (base + idx + 0x91);
    a4   = p[11];
    a5   = p[10];
    a6   = p[9];
    if (kind != 0 && kind != 8 && kind != 9) {
        func_01ffdbc8(p, base + 0x1e0, p);
        {
            u32 c  = p[8];
            u32 b  = p[7];
            u32 a  = p[6];
            tmp[6] = a;
            tmp[7] = b;
            tmp[8] = c;
        }
        func_02063658(base + 0x3f0 + idx * 12, base + 0x408 + idx * 12, tmp);
        func_01ff8644(tmp);
        func_02063528(tmp + 6, tmp, tmp + 3);
        func_01ff8644(tmp + 3);
        func_02063528(tmp, tmp + 3, tmp + 6);
        p[0] = tmp[0];
        p[1] = tmp[1];
        p[2] = tmp[2];
        p[3] = tmp[3];
        p[4] = tmp[4];
        p[5] = tmp[5];
        p[6] = tmp[6];
        p[7] = tmp[7];
        p[8] = tmp[8];
        func_01ffdbc8(p, base + 0x210, p);
    }
    if (*(s32 *) (base + idx * 4 + 0x440) < 0x1000) {
        func_01ff8330(base + 0x70c + idx * 48, p, p, *(s32 *) (base + idx * 4 + 0x440));
    }
    p[9]  = a6;
    p[10] = a5;
    p[11] = a4;
    func_020680f8(p, base + 0x70c + idx * 48);
}
