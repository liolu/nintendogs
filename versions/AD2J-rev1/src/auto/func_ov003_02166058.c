/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov004_0216a484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern u32 func_0202f8b8(int);
extern void func_ov003_02167204(int, u32);
extern void func_0203e2b8(int, int);

void func_ov003_02166058(int param_1) {
    u16 uVar4;
    u32 seed;

    func_ov003_02167204(param_1, func_0202f8b8(param_1));
    if (*(u16 *) (param_1 + 0x10a) <= 200) {
        return;
    }
    if (*(s32 *) (param_1 + 0x4ac) >= 2) {
        seed           = *data_0214b484 * 0x10dcd + 1;
        uVar4          = (u16) ((((u32) (u16) seed) * 3) >> 16);
        *data_0214b484 = seed;
        switch (uVar4) {
            case 0:
                func_0203e2b8(param_1, 0x4cb);
                break;
            case 1:
                func_0203e2b8(param_1, 0x4cc);
                break;
            case 2:
                func_0203e2b8(param_1, 0x4cd);
                break;
        }
        return;
    }
    seed           = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = seed;
    uVar4          = (u16) (((u32) (seed << 16)) >> 31);
    switch (uVar4) {
        case 0:
            func_0203e2b8(param_1, 0x4cc);
            break;
        case 1:
            func_0203e2b8(param_1, 0x4cd);
            break;
    }
}
