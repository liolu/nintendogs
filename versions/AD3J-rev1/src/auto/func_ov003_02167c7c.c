/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02169b04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa7];
    s8 unk_a7;
} Obj;

extern int func_ov003_0216a558(void);
extern void func_ov003_0216a070(int);
extern void func_02105c00(void);
extern int func_ov003_02167e34(int);
extern void func_0203e2b8(int, int);

int func_ov003_02167c7c(Obj *param_1) {
    u16 local[5];
    int iVar3;
    u32 x;
    u16 uVar1;

    local[0] = data_ov003_0216bd4c[0];
    local[1] = data_ov003_0216bd4c[1];
    local[2] = data_ov003_0216bd4c[2];
    local[3] = data_ov003_0216bd4c[3];
    local[4] = data_ov003_0216bd4c[4];
    iVar3    = func_ov003_0216a558();
    if (iVar3 != 0) {
        func_ov003_0216a070(1);
    }
    func_02105c00();
    uVar1          = local[param_1->unk_a7];
    x              = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = x;
    if ((u16) (((u32) uVar1 * (u16) x) >> 16) == 0) {
        x              = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = x;
        switch ((u16) (((u32) (u16) x * 5) >> 16)) {
            case 0:
                func_0203e2b8((int) param_1, 0x4ab);
                return 1;
            case 1:
                func_0203e2b8((int) param_1, 0x4ac);
                return 1;
            case 2:
                func_0203e2b8((int) param_1, 0x4ad);
                return 1;
            case 3:
                func_0203e2b8((int) param_1, 0x4ae);
                return 1;
            case 4:
                func_0203e2b8((int) param_1, 0x4af);
                return 1;
            default:
                return 0;
        }
    } else {
        return func_ov003_02167e34((int) param_1);
    }
}
