/* compiler: 1.2/base -pragma "opt_propagation off" */
/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "ctx.h"

#include "globals.h"

extern void func_01ff810c(u32 *a, u8 *b, u32 *c);
extern void func_02069634(u8 *a, u8 *b, u32 *c);
extern void func_01ff89d0(u32 *a);
extern void func_02069504(u32 *a, u32 *b, u32 *c);
extern void func_01ff86bc(u8 *a, u32 *b, u32 *c, s32 d);
extern void func_0206e0d4(u32 *a, u8 *b);

void func_01ffabec(u32 param_0, u32 *param_1, u32 param_2) {
    u32 tmp[9];
    u8 *base;
    u32 idx;
    u32 *p;
    s32 kind;
    u32 a6;
    u32 a5;
    u32 a4;

    base = data_027c0408;
    idx  = param_2;
    p    = param_1;
    kind = *(s8 *) (base + idx + 0xaa);
    a4   = p[11];
    a5   = p[10];
    a6   = p[9];
    if (kind != 0 && kind != 8 && kind != 9) {
        func_01ff810c(p, base + 0x1e0, p);
        {
            u32 c  = p[8];
            u32 b  = p[7];
            u32 a  = p[6];
            tmp[6] = a;
            tmp[7] = b;
            tmp[8] = c;
        }
        func_02069634(base + 0x414 + idx * 12, base + 0x42c + idx * 12, tmp);
        func_01ff89d0(tmp);
        func_02069504(tmp + 6, tmp, tmp + 3);
        func_01ff89d0(tmp + 3);
        func_02069504(tmp, tmp + 3, tmp + 6);
        p[0] = tmp[0];
        p[1] = tmp[1];
        p[2] = tmp[2];
        p[3] = tmp[3];
        p[4] = tmp[4];
        p[5] = tmp[5];
        p[6] = tmp[6];
        p[7] = tmp[7];
        p[8] = tmp[8];
        func_01ff810c(p, base + 0x210, p);
    }
    if (*(s32 *) (base + idx * 4 + 0x464) < 0x1000) {
        func_01ff86bc(base + 0x724 + idx * 48, p, p, *(s32 *) (base + idx * 4 + 0x464));
    }
    p[9]  = a6;
    p[10] = a5;
    p[11] = a4;
    func_0206e0d4(p, base + 0x724 + idx * 48);
}
