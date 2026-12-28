/* compiler: 1.2/base */
/* func_ov004_0216adc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern u32 func_0202f8b8(void);
extern int func_ov003_02166bc8(int, int);
extern int func_ov003_02167a14(int, int);
extern int func_02044688(int);
extern void func_0203e2b8(int, int);

void func_ov003_021669a0(int param_1) {
    u32 uVar2;
    int iVar3;
    int iVar4;
    u32 x;

    uVar2 = func_0202f8b8();
    func_ov003_02166bc8(param_1, uVar2);
    iVar3 = func_ov003_02167a14(param_1, uVar2);
    if (iVar3 != 0) {
        return;
    }
    x              = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = x;
    if ((u16) ((u32) (u16) x * 200 >> 16) == 0) {
        if (*(s32 *) (param_1 + 0x4ac) >= 2) {
            x              = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = x;
            switch ((u16) ((u32) (u16) x * 3 >> 16)) {
                case 0:
                    func_0203e2b8(param_1, 0x4cb);
                    return;
                case 1:
                    func_0203e2b8(param_1, 0x4cc);
                    return;
                case 2:
                    func_0203e2b8(param_1, 0x4cd);
                    return;
            }
            return;
        }
        x = *data_0214b484 * 0x10dcd + 1;
        {
            u16 bit        = (u16) ((x << 16) >> 31);
            *data_0214b484 = x;
            switch (bit) {
                case 0:
                    func_0203e2b8(param_1, 0x4cc);
                    return;
                case 1:
                    func_0203e2b8(param_1, 0x4cd);
                    return;
            }
        }
        return;
    }
    if ((*(u8 *) (param_1 + 0xc0) & ~2) != 0) {
        return;
    }
    iVar4 = func_02044688((s8) * (s8 *) (param_1 + 0x88));
    if (iVar4 != 0) {
        return;
    }
    x              = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = x;
    if ((u16) ((u32) (u16) x * 200 >> 16) == 0) {
        func_0203e2b8(param_1, 0x4a1);
        return;
    }
}
