/* from func_020ec7c8 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    u32 unk_90;
} Obj;
typedef struct {
    u16 state[4];
    Obj *objs[3];
} Work;
typedef struct {
    Obj *obj;
    u8 unk_04[8];
} Slot;
typedef struct {
    u8 unk_00[0x154];
    Slot slots[3];
} Sys;
extern Work *data_02156a4c;
Sys *func_02113cac(void);
void func_0211477c(Obj *obj, u32 a, u32 b);
u32 func_021132d0(u32 idx);

/* Load callback: event 0 = register the loaded object of slot idx, event 1 = clear the slot. */
void func_02114324(s32 event, s32 idx, u32 arg) {
    Obj *obj;

    switch (event) {
        case 0:
            obj = func_02113cac()->slots[idx].obj;
            func_0211477c(obj, arg, idx);
            obj->unk_90               = func_021132d0(idx);
            data_02156a4c->objs[idx]  = obj;
            data_02156a4c->state[idx] = 2;
            break;
        case 1:
            data_02156a4c->objs[idx] = 0;
            break;
    }
}
