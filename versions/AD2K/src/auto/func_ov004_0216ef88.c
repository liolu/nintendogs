/* compiler: 1.2/base */
/* func_ov004_02170ee8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Obj;

extern int func_ov004_0217193c(void);
extern void func_ov004_02171454(int);
extern void func_020bcd20(void);
extern int func_ov004_0216f13c(int);
extern void func_020399d8(int, int);

int func_ov004_0216ef88(Obj *param_1) {
    u16 local[5];
    int iVar3;
    u32 x;
    u16 uVar1;

    local[0] = data_ov004_0217315c[0];
    local[1] = data_ov004_0217315c[1];
    local[2] = data_ov004_0217315c[2];
    local[3] = data_ov004_0217315c[3];
    local[4] = data_ov004_0217315c[4];
    iVar3    = func_ov004_0217193c();
    if (iVar3 != 0) {
        func_ov004_02171454(1);
    }
    func_020bcd20();
    uVar1          = local[param_1->unk_8e];
    x              = *data_02151e84 * 0x10dcd + 1;
    *data_02151e84 = x;
    if ((u16) (((u32) uVar1 * (u16) x) >> 16) == 0) {
        x              = *data_02151e84 * 0x10dcd + 1;
        *data_02151e84 = x;
        switch ((u16) (((u32) (u16) x * 5) >> 16)) {
            case 0:
                func_020399d8((int) param_1, 0x4ac);
                return 1;
            case 1:
                func_020399d8((int) param_1, 0x4ad);
                return 1;
            case 2:
                func_020399d8((int) param_1, 0x4ae);
                return 1;
            case 3:
                func_020399d8((int) param_1, 0x4af);
                return 1;
            case 4:
                func_020399d8((int) param_1, 1200);
                return 1;
            default:
                return 0;
        }
    } else {
        return func_ov004_0216f13c((int) param_1);
    }
}
