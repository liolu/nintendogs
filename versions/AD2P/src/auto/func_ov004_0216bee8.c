/* compiler: 1.2/base */
/* func_ov004_0216de48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

extern int func_ov004_0216e89c(void);
extern void func_ov004_0216e3b4(int);
extern void func_020bbcc4(void);
extern int func_ov004_0216c09c(int);
extern void func_0203e908(int, int);

int func_ov004_0216bee8(Obj *param_1) {
    u16 local[5];
    int iVar3;
    u32 x;
    u16 uVar1;

    local[0] = data_ov004_021700bc[0];
    local[1] = data_ov004_021700bc[1];
    local[2] = data_ov004_021700bc[2];
    local[3] = data_ov004_021700bc[3];
    local[4] = data_ov004_021700bc[4];
    iVar3    = func_ov004_0216e89c();
    if (iVar3 != 0) {
        func_ov004_0216e3b4(1);
    }
    func_020bbcc4();
    uVar1          = local[param_1->unk_8e];
    x              = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384 = x;
    if ((u16) (((u32) uVar1 * (u16) x) >> 16) == 0) {
        x              = *data_0214f384 * 0x10dcd + 1;
        *data_0214f384 = x;
        switch ((u16) (((u32) (u16) x * 5) >> 16)) {
            case 0:
                func_0203e908((int) param_1, 0x4ac);
                return 1;
            case 1:
                func_0203e908((int) param_1, 0x4ad);
                return 1;
            case 2:
                func_0203e908((int) param_1, 0x4ae);
                return 1;
            case 3:
                func_0203e908((int) param_1, 0x4af);
                return 1;
            case 4:
                func_0203e908((int) param_1, 1200);
                return 1;
            default:
                return 0;
        }
    } else {
        return func_ov004_0216c09c((int) param_1);
    }
}
