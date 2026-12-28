/* from func_02115a88 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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
    u8 unk_00[0x160];
    Slot slots[3];
} Sys;
extern Work *data_0215ec8c;
Sys *func_020ed1e0(void);
void func_020edcc8(Obj *obj, u32 a, u32 b);
u32 func_020ec804(u32 idx);

/* Load callback: event 0 = register the loaded object of slot idx, event 1 = clear the slot. */
void func_020ed870(s32 event, s32 idx, u32 arg) {
    Obj *obj;

    switch (event) {
        case 0:
            obj = func_020ed1e0()->slots[idx].obj;
            func_020edcc8(obj, arg, idx);
            obj->unk_90               = func_020ec804(idx);
            data_0215ec8c->objs[idx]  = obj;
            data_0215ec8c->state[idx] = 2;
            break;
        case 1:
            data_0215ec8c->objs[idx] = 0;
            break;
    }
}
