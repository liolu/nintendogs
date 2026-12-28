/* compiler: 1.2/base */
/* func_0210cd54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02155654;
extern u32 data_02155650;
extern u32 data_02155658;
extern u16 data_02155644;
extern u16 data_02155648;
extern u32 data_0213ec18;
extern u16 data_02155640;
extern u16 data_0215564c;

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

void func_020e5e24(void);
void func_020edda0(u8 *p);

void func_020eda78(Obj *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_020e5e24();
    data_02155654 = param_2;
    data_02155650 = (u32) (u8 *) param_1;
    iVar8         = param_1->unk_30 - 1;
    data_02155658 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_02155644 = ((u16 *) &data_0213ed10)[iVar8];
    sVar1         = data_02155644;
    data_02155648 = 0;
    data_0213ec18 = 1;
    do {
        puVar10       = (u32 *) data_02155654;
        data_02155640 = *(u16 *) (*puVar10);
        sVar2         = data_02155640;
        data_0215564c = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_0213ec18 = 0;
        } else if (sVar2 == sVar1) {
            data_02155648 = data_0215564c;
            data_0213ec18 = 0;
        } else if (data_0215564c == sVar1) {
            data_02155648 = sVar2;
            data_0213ec18 = 0;
        }
        data_02155654 = data_02155654 + 8;
    } while (data_0213ec18 != 0);
    if (data_02155648 != 0) {
        ((u16 *) &data_0213ed10)[iVar8] = data_02155648;
        func_020edda0((u8 *) param_1);
        return;
    }
}
