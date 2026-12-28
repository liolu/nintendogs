/* compiler: 1.2/base */
/* func_02110a8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"



typedef struct {
    u8 unk_00[0x2e];
    u16 unk_30;
} Obj;

void func_020e0f50(void);
void func_020ea03c(u8 *p);

void func_020e9c70(Obj *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_020e0f50();
    data_0215ba24 = param_2;
    data_0215ba1c = (u32) (u8 *) param_1;
    iVar8         = param_1->unk_30 - 1;
    data_0215ba20 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_0215ba18 = ((u16 *) &data_02145b80)[iVar8];
    sVar1         = data_0215ba18;
    data_0215ba10 = 0;
    data_02145a2c = 1;
    do {
        puVar10       = (u32 *) data_0215ba24;
        data_0215ba0c = *(u16 *) (*puVar10);
        sVar2         = data_0215ba0c;
        data_0215ba14 = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_02145a2c = 0;
        } else if (sVar2 == sVar1) {
            data_0215ba10 = data_0215ba14;
            data_02145a2c = 0;
        } else if (data_0215ba14 == sVar1) {
            data_0215ba10 = sVar2;
            data_02145a2c = 0;
        }
        data_0215ba24 = data_0215ba24 + 8;
    } while (data_02145a2c != 0);
    if (data_0215ba10 != 0) {
        ((u16 *) &data_02145b80)[iVar8] = data_0215ba10;
        func_020ea03c((u8 *) param_1);
        return;
    }
}
