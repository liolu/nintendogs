/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov006_021611a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern u8 *func_02035fd0(u8 *p);
extern u16 *func_0200c3ec(s32 a, s32 b);
extern s32 func_02027e14(u8 *p, s32 a);

u32 func_ov005_0215cdbc(u8 *param_1) {
    u8 *p2;
    u16 *psVar3;
    s32 iVar2;
    u32 uVar5;
    u16 rv;

    p2 = func_02035fd0(param_1);
    if (p2 == NULL) {
        goto ret1252;
    }
    psVar3 = func_0200c3ec(*(s32 *) (p2 + 0x30), (s16) * (s32 *) (p2 + 0x2c));
    if (psVar3 == NULL) {
        goto ret1252;
    }
    iVar2 = func_02027e14(param_1, 0);
    if (*psVar3 == 2) {
        if (iVar2 > 5000) {
            uVar5          = *data_0214b484 * 69069 + 1;
            rv             = (u32) (u16) uVar5 * 50000u >> 16;
            *data_0214b484 = uVar5;
            return (iVar2 + 40000 >= rv) ? 0x4e5 : 0x4e4;
        }
        uVar5          = *data_0214b484 * 69069 + 1;
        rv             = (u32) (u16) uVar5 * 10000u >> 16;
        *data_0214b484 = uVar5;
        return (iVar2 + 4000 >= rv) ? 0x4e5 : 0x4e4;
    }
    if (iVar2 >= 3000) {
        return 0x4e4;
    }
    uVar5          = *data_0214b484 * 69069 + 1;
    rv             = (u32) (u16) uVar5 * 10000u >> 16;
    *data_0214b484 = uVar5;
    return (iVar2 + 7000 >= rv) ? 0x4e4 : 0x4e3;
ret1252:
    return 0x4e3;
}
