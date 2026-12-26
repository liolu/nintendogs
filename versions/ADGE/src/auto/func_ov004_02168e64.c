/* compiler: 1.2/base */
/* func_ov004_0216adc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x27];
    u8 unk_b0;
    u8 unk_b1[0x3d7];
    s32 unk_488;
} Obj;

extern u32 *data_0214da84;
extern u32 func_0202f9b4(void);
extern int func_ov004_0216908c(int, int);
extern int func_ov004_02169ec8(int, int);
extern int func_020449c4(int);
extern void func_0203e5e8(int, int);

void func_ov004_02168e64(Obj *param_1) {
    u32 uVar2;
    int iVar3;
    int iVar4;
    u32 x;

    uVar2 = func_0202f9b4();
    func_ov004_0216908c((int) param_1, uVar2);
    iVar3 = func_ov004_02169ec8((int) param_1, uVar2);
    if (iVar3 != 0) {
        return;
    }
    x              = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = x;
    if ((u16) ((u32) (u16) x * 200 >> 16) == 0) {
        if (param_1->unk_488 >= 2) {
            x              = *data_0214da84 * 0x10dcd + 1;
            *data_0214da84 = x;
            switch ((u16) ((u32) (u16) x * 3 >> 16)) {
                case 0:
                    func_0203e5e8((int) param_1, 0x4cc);
                    return;
                case 1:
                    func_0203e5e8((int) param_1, 0x4cd);
                    return;
                case 2:
                    func_0203e5e8((int) param_1, 0x4ce);
                    return;
            }
            return;
        }
        x = *data_0214da84 * 0x10dcd + 1;
        {
            u16 bit        = (u16) ((x << 16) >> 31);
            *data_0214da84 = x;
            switch (bit) {
                case 0:
                    func_0203e5e8((int) param_1, 0x4cd);
                    return;
                case 1:
                    func_0203e5e8((int) param_1, 0x4ce);
                    return;
            }
        }
        return;
    }
    if ((param_1->unk_b0 & ~2) != 0) {
        return;
    }
    iVar4 = func_020449c4((s8) param_1->unk_88);
    if (iVar4 != 0) {
        return;
    }
    x              = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = x;
    if ((u16) ((u32) (u16) x * 200 >> 16) == 0) {
        func_0203e5e8((int) param_1, 0x4a2);
        return;
    }
}
