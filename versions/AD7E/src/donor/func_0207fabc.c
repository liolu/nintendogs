/* compiler: 1.2/base */
/* func_0207f3a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 state;
    u16 pad1;
    u16 flag;
    u16 pad2;
    u32 ptr;
    u32 pad3;
    u32 cb;
} Obj;

typedef void (*CB)(u32 *a, u32 *b);

extern Obj data_0215638c;
extern u32 data_02156378;
extern u32 data_02156384;
extern u32 data_02156380;

extern s32 func_020813a4(void);
extern u32 *func_0207fba8(void);
extern s32 func_02080268(u32 *a);
extern void func_020802b4(u32 *a);

void func_0207fabc(u32 param_1, u32 param_2, u32 param_3, s32 param_4) {
    Obj *o;
    u32 *piVar5;
    u32 *piVar3;
    s32 iVar2;
    o = &data_0215638c;
    if (data_02156378 != 0) {
        return;
    }
    if (o->flag != 0 || (iVar2 = func_020813a4(), iVar2 == 0x12)) {
        o->state = 1;
        return;
    }
    piVar5 = *(u32 **) data_02156384;
    piVar3 = func_0207fba8();
    if (piVar5 == piVar3) {
        return;
    }
    if (piVar3 == 0) {
        return;
    }
    if (func_02080268(piVar5) != 0) {
        return;
    }
    if (data_02156380 != 0) {
        ((CB) data_02156380)(piVar5, piVar3);
    }
    if (o->cb != 0) {
        ((CB) o->cb)(piVar5, piVar3);
    }
    data_0215638c.ptr = (u32) piVar3;
    func_020802b4(piVar3);
}
