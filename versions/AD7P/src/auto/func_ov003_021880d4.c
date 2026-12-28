/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021881b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb9];
    u8 unk_b9;
    u8 unk_ba[0x42];
    u16 unk_fc;
    u8 unk_fe[0x1e];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

void func_02022bec(u8 *p);
s32 func_02026ed8(u8 *p);
void func_ov003_0218bf70(u8 *p, s32 a);
s32 func_0202c648(u8 *p, u32 a);
s32 func_02029bec(u8 *p, u32 a, u32 b, u32 c);
void func_0203e978(u8 *p, u32 a);

void func_ov003_021880d4(u8 *param_1) {
    s32 bVar1;
    s32 bVar5;
    s32 iVar2;
    u32 t;

    bVar5 = 0;
    if (((Obj *) param_1)->unk_fc > 60) {
        t              = *data_0214fc88 * 0x10dcd + 1;
        *data_0214fc88 = t;
        if ((u16) (((u32) (u16) t * 30) >> 16) == 0) {
            bVar5 = 1;
        }
    }
    func_02022bec(param_1);
    iVar2 = func_02026ed8(param_1);
    func_ov003_0218bf70(param_1, iVar2);
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
    if (iVar2 != 0) {
        ((Obj *) param_1)->unk_b9 = 1;
    } else {
        ((Obj *) param_1)->unk_b9 = 0;
    }
    iVar2 = func_0202c648(param_1, 4);
    if (iVar2 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar2 = func_02029bec(param_1, 4, 0x1f, 0);
    bVar1 = (iVar2 != 0);
test:
    if (!bVar1) {
        if (bVar5) {
            func_0203e978(param_1, 0x172);
        }
    }
}
