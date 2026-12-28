/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020421b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd3];
    u8 unk_d3;
} Unk1;

typedef struct {
    u8 unk_00[0xd2];
    u8 unk_d2;
} Obj;

extern void func_0203ebf0(int a);
extern void func_0203ea48(int a);
extern void func_02095580(int a, int b);
extern void func_02094a50(int a, int b, int c);
extern void func_020948e8(int a, int b, int c);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02042228(int param_1) {
    u32 uVar6;
    int iVar5;
    int iVar4;
    int iVar3;
    int iVar2;
    int iVar7;
    u8 *p;
    u32 vz;

    if (param_1 < 0 || param_1 >= 3) {
        iVar5 = 0;
    } else {
        iVar5 = *(s32 *) ((u8 *) data_0214fc88 + param_1 * 4 + 0x54);
    }
    if (*(s8 *) ((u8 *) data_0214fc88 + param_1 + 0x1c) != 0) {
        return;
    }
    if (iVar5 == 0) {
        return;
    }
    func_0203ebf0(iVar5);
    func_0203ea48(iVar5);
    if (((Obj *) iVar5)->unk_d2 != 0) {
        func_02095580(param_1 * 0x85c + (int) ((u8 *) data_0214fc88 + 420), param_1);
        SwapByte(0, (u8 *) (iVar5 + 210));
    }
    iVar2 = param_1 * 0x18b0;
    iVar7 = param_1 * 0x500;
    uVar6 = 0;
    iVar4 = 0;
    iVar3 = 0;
    vz    = 0;
    do {
        p = (u8 *) iVar5 + uVar6;
        if (((Unk1 *) p)->unk_d3 != 0) {
            {
                s32 t1 = (int) ((u8 *) data_0214fc88 + 0x1ab8) + iVar2;
                func_02094a50(t1 + iVar4, param_1, uVar6);
            }
            {
                s32 t2 = (int) ((u8 *) data_0214fc88 + 0x64c8) + iVar7;
                func_020948e8(t2 + iVar3, param_1, uVar6);
            }
            SwapByte(vz, (u8 *) (p + 211));
        }
        uVar6 = (u32) (s16) (uVar6 + 1);
        iVar4 = iVar4 + 0x13c;
        iVar3 = iVar3 + 0x40;
    } while ((s32) uVar6 < 20);
}
