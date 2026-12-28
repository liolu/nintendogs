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
    u8 unk_00[0x160];
    Slot slots[3];
} Sys;
extern Work *data_0215bd6c;
Sys *func_020ec424(void);
void func_020ecf0c(Obj *obj, u32 a, u32 b);
u32 func_020eba48(u32 idx);

/* Load callback: event 0 = register the loaded object of slot idx, event 1 = clear the slot. */
void func_020ecab4(s32 event, s32 idx, u32 arg) {
    Obj *obj;

    switch (event) {
        case 0:
            obj = func_020ec424()->slots[idx].obj;
            func_020ecf0c(obj, arg, idx);
            obj->unk_90               = func_020eba48(idx);
            data_0215bd6c->objs[idx]  = obj;
            data_0215bd6c->state[idx] = 2;
            break;
        case 1:
            data_0215bd6c->objs[idx] = 0;
            break;
    }
}
