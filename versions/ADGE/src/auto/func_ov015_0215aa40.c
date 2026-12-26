/* compiler: 1.2/b56 */
/* func_ov015_0215c9a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov015_0215ab28[3];
extern u32 data_ov015_0215ab50[3];
extern u32 data_ov015_0215ab90[3];
extern u32 data_ov015_0215aba8[3];
extern u32 data_ov015_0215ab9c[3];

u32 func_0207837c(u32 a, u32 b);

void func_ov015_0215aa40(u8 *param_1) {
    u8 *q4;
    u8 *iVar2;
    u32 uVar1;
    u16 x1;
    u32 y1;
    u16 x2;
    u32 y2;
    u32 hx1;
    u32 hx2;

    q4    = *(u8 **) (param_1 + 4);
    iVar2 = *(u8 **) (q4 + 4);
    uVar1 = func_0207837c((u32) (iVar2 + *(u32 *) (iVar2 + 8) + 4), (u32) data_ov015_0215ab28);
    if (*(u8 *) (param_1 + 0xad) == uVar1) {
        x1  = data_ov015_0215ab50[0] | data_ov015_0215ab50[1] << 5 | data_ov015_0215ab50[2] << 10;
        hx1 = (u32) x1 << 16;
        y1  = data_ov015_0215ab90[0] | data_ov015_0215ab90[1] << 5 | data_ov015_0215ab90[2] << 10;
        x2  = data_ov015_0215aba8[0] | data_ov015_0215aba8[1] << 5 | data_ov015_0215aba8[2] << 10;
        hx2 = (u32) x2 << 16;
        y2  = data_ov015_0215ab9c[0] | data_ov015_0215ab9c[1] << 5 | data_ov015_0215ab9c[2] << 10;
        *(u32 *) (*(u8 **) (param_1 + 0xb0) + 4) = hx1 + (u16) y1;
        *(u32 *) (*(u8 **) (param_1 + 0xb0) + 8) = hx2 + (u16) y2;
    }
}
