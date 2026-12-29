/* compiler: 1.2/base */
/* func_02033fb8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} V3;

extern void func_02030b28(u8 *p, u32 *a, u32 n);
extern void func_01ff810c(u32 *a, u32 *b, u32 *c);
extern void func_01ff832c(s32 k, u32 *a, u32 *b, u32 *c);

void func_0203d514(u8 *p) {
    u32 b[6];
    u32 a[12];

    if ((*(s8 *) (p + 0xa4) == 2 || *(s16 *) (p + 0xe8) == 0x4eb) && (*(s8 *) (p + 0xae) == 0 || *(s8 *) (p + 0xae) == 4)) {
        func_01ff832c(0x8000, (u32 *) (p + 0x1a4), (u32 *) (p + 0x3d8), (u32 *) (p + 0x3cc));
        func_01ff832c(-0x8000, (u32 *) (p + 0x198), (u32 *) (p + 0x3cc), (u32 *) (p + 0x3cc));
        *(V3 *) (p + 0x3c0) = *(V3 *) (p + 0x3cc);
        return;
    }
    func_02030b28(p, a, 11);
    func_01ff810c(a, (u32 *) (p + 0x1e0), a);
    b[0] = a[0];
    b[1] = a[1];
    b[2] = a[2];
    b[3] = a[3];
    b[4] = a[4];
    b[5] = a[5];
    func_01ff832c(0x800, b, (u32 *) (p + 0x3d8), (u32 *) (p + 0x3cc));
    func_01ff832c(0x400, &b[3], (u32 *) (p + 0x3cc), (u32 *) (p + 0x3cc));
    func_01ff832c(-0x800, b, (u32 *) (p + 0x3d8), (u32 *) (p + 0x3c0));
    func_01ff832c(-0x400, &b[3], (u32 *) (p + 0x3c0), (u32 *) (p + 0x3c0));
}
