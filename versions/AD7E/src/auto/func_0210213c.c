/* from func_020f03d8 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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
extern Work *data_0215ba78;
Sys *func_02101aac(void);
void func_02102594(Obj *obj, u32 a, u32 b);
u32 func_021010d0(u32 idx);

/* Load callback: event 0 = register the loaded object of slot idx, event 1 = clear the slot. */
void func_0210213c(s32 event, s32 idx, u32 arg) {
    Obj *obj;

    switch (event) {
        case 0:
            obj = func_02101aac()->slots[idx].obj;
            func_02102594(obj, arg, idx);
            obj->unk_90               = func_021010d0(idx);
            data_0215ba78->objs[idx]  = obj;
            data_0215ba78->state[idx] = 2;
            break;
        case 1:
            data_0215ba78->objs[idx] = 0;
            break;
    }
}
