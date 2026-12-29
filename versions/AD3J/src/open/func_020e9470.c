/* compiler: 1.2/base */
/* func_021084b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554a8;
extern u32 data_021554e8;
extern u32 data_0215563c;
void func_020eb748(u32 v);

void func_020e9470(void) {
    u8 *q;
    u32 a;
    u32 b;
    u32 c;
    s32 d;
    u8 *p;
    u32 *w;

    q = *(u8 **) (*(u8 **) &data_021554a8 + 0x34);
    a = q ? *(s16 *) (q + 0x12) : 0;
    b = q ? *(s16 *) (q + 0x14) : 0;
    c = q ? *(s16 *) (q + 0x16) : 0;
    d = q ? *(s16 *) (q + 0x10) : 0;
    if (*(u32 *) (*(u8 **) &data_021554e8 + 0xa8) == 6) {
        p                    = *(u8 **) &data_0215563c;
        *(u32 *) (p + 0x184) = a / 10;
        w                    = (u32 *) (p + 0x184);
        w[1]                 = b / 10;
        w[2]                 = c / 10;
        w[3]                 = d;
        func_020eb748(9);
    }
}
