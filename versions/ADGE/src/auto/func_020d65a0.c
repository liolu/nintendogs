/* compiler: 1.2/base */
/* func_020fcacc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
    u8 unk_bc[0x47b4];
    u32 unk_4870;
    u32 unk_4874;
} Obj;

extern u32 data_02159e70;

extern void func_020eabe0(u8 *p);

void func_020d65a0(void) {
    Obj *p;
    s32 iVar2;
    p = (Obj *) (*(u8 **) &data_02159e70);
    if ((u8 *) p == 0) {
        return;
    }
    if (p->unk_b0 != 0) {
        return;
    }
    func_020eabe0((u8 *) p + 0xc840);
    p     = (Obj *) (*(u8 **) &data_02159e70);
    iVar2 = p->unk_b8;
    if (iVar2 == 1) {
        return;
    }
    if (iVar2 == 10) {
        return;
    }
    if (iVar2 == 0x2a) {
        return;
    }
    if (iVar2 == 0x29) {
        return;
    }
    if (p->unk_4874 != 0) {
        p->unk_4874 = 0;
        p                     = (Obj *) (*(u8 **) &data_02159e70);
        {
            u32 w                 = *(vu32 *) ((u8 *) p + 0x4878);
            p->unk_4870 = p->unk_4870 | w;
        }
    }
    ((void (*)(u8 *)) * (u32 *) (*(u8 **) (*(u8 **) &data_02159e70 + 0xc0) + 0x20))(*(u8 **) &data_02159e70 + 0xc4);
}
