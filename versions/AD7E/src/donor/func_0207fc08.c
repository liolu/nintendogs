/* compiler: 1.2/base */
/* func_0207f4e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215638c[];

u64 func_0208134c(void);
void func_02081360(u32 a);
void func_0207fabc(u32 a, u32 b, u32 c, u32 d);

void func_0207fc08(u16 *param_1) {
    u64 t;
    u32 hi;
    u32 lo;
    u32 uVar3;
    u32 *q;

    t     = func_0208134c();
    lo    = (u32) t;
    hi    = (u32) (t >> 32);
    uVar3 = *param_1;
    if (uVar3 != 0) {
        q = (u32 *) data_0215638c[3];
        if (q != 0) {
            hi = 1;
            do {
                if ((uVar3 & (1 << q[0x6c / 4])) != 0) {
                    q[0x64 / 4] = 1;
                }
                q = (u32 *) q[0x68 / 4];
            } while (q != 0);
        }
        *param_1 = 0;
        func_0207fabc(0, hi, (u32) q, uVar3);
    }
    func_02081360(lo);
}
