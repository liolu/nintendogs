/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02006204 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
    u16 unk_18;
} Obj;

extern u8 data_0214eee0[];
extern void func_020062b4(s32 a, s32 b);

void func_02006204(u32 param_1) {
    u32 uVar2;
    u32 uVar3;
    u32 uVar5;
    u32 uVar4;
    u32 uVar7;
    u32 mask;
    u16 *puVar8;
    s32 cnt;

    cnt    = ((Obj *) data_0214eee0)->unk_14;
    puVar8 = (u16 *) ((Obj *) data_0214eee0)->unk_08;
    uVar3  = (u32) puVar8 + cnt;
    uVar2  = ((Obj *) data_0214eee0)->unk_04;
    if (uVar3 > uVar2) {
        return;
    }
    if (cnt == 1) {
        mask  = ((Obj *) data_0214eee0)->unk_18;
        uVar5 = 1;
        uVar4 = 1;
        uVar7 = 0;
        do {
            uVar2 = (u16) uVar5;
            if ((uVar2 & mask) != 0) {
                if ((uVar2 & param_1) != 0) {
                    uVar7 = uVar7 | uVar4;
                }
                uVar4 = (uVar4 << 1) & 0xff;
                if (uVar4 == 0) {
                    break;
                }
            }
            uVar5 = uVar5 << 1;
        } while (uVar5 < 0x10000);
        *(u8 *) puVar8 = (u8) uVar7;
    } else {
        *puVar8 = (u16) param_1;
    }
    func_020062b4(1, 1);
    if (((Obj *) data_0214eee0)->unk_08 > ((Obj *) data_0214eee0)->unk_0c) {
        ((Obj *) data_0214eee0)->unk_0c = ((Obj *) data_0214eee0)->unk_08;
    }
}
