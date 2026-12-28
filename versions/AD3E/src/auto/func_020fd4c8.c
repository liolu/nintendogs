/* compiler: 1.2/base */
/* func_02123f68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0215a020;
extern u32 data_0215a01c;
extern u32 data_0215a024;
extern u16 data_0215a010;
extern u16 data_0215a014;
extern u32 data_0214529c;
extern u16 data_0215a00c;
extern u16 data_0215a018;

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

void func_020f4e60(void);
void func_020fd7f4(u8 *p);

void func_020fd4c8(Obj *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_020f4e60();
    data_0215a020 = param_2;
    data_0215a01c = (u32) (u8 *) param_1;
    iVar8         = param_1->unk_30 - 1;
    data_0215a024 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_0215a010 = ((u16 *) &data_02145394)[iVar8];
    sVar1         = data_0215a010;
    data_0215a014 = 0;
    data_0214529c = 1;
    do {
        puVar10       = (u32 *) data_0215a020;
        data_0215a00c = *(u16 *) (*puVar10);
        sVar2         = data_0215a00c;
        data_0215a018 = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_0214529c = 0;
        } else if (sVar2 == sVar1) {
            data_0215a014 = data_0215a018;
            data_0214529c = 0;
        } else if (data_0215a018 == sVar1) {
            data_0215a014 = sVar2;
            data_0214529c = 0;
        }
        data_0215a020 = data_0215a020 + 8;
    } while (data_0214529c != 0);
    if (data_0215a014 != 0) {
        ((u16 *) &data_02145394)[iVar8] = data_0215a014;
        func_020fd7f4((u8 *) param_1);
        return;
    }
}
