/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov007_02162a18 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_ov007_02163dbc;
extern void func_020796ec(u32 a, u32 b, u32 c, u32 d);
void func_ov007_02162938(u32 p0, u32 p1, u32 p2, u32 p3) {
    func_020796ec(*(u32 *) (data_ov007_02163dbc + 0x5c), p1, p2, p3);
    data_ov007_02163dbc = 0;
}
