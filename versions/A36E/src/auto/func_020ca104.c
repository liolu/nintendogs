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
extern Work *data_02154934;
Sys *func_020c9a74(void);
void func_020ca55c(Obj *obj, u32 a, u32 b);
u32 func_020c9098(u32 idx);

/* Load callback: event 0 = register the loaded object of slot idx, event 1 = clear the slot. */
void func_020ca104(s32 event, s32 idx, u32 arg) {
    Obj *obj;

    switch (event) {
        case 0:
            obj = func_020c9a74()->slots[idx].obj;
            func_020ca55c(obj, arg, idx);
            obj->unk_90               = func_020c9098(idx);
            data_02154934->objs[idx]  = obj;
            data_02154934->state[idx] = 2;
            break;
        case 1:
            data_02154934->objs[idx] = 0;
            break;
    }
}
