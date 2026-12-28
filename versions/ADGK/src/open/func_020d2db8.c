#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
extern void func_020bf2a0(s32);
extern void func_020d0a84(s32);
extern void func_020d0a90(s32, s32, s32, s32);
void func_020d2db8(Obj *arg0) {
    func_020bf2a0(1);
    if (arg0->unk_34 == 2) {
        func_020d0a90((s32) arg0, 0x15, -1, 0);
    }
    if ((u16) (((Unk1 *) &data_0215ae48)->unk_00 & 0x200) == 0) {
        return;
    }
    if (arg0->unk_34 == 0x15) {
        func_020d0a90((s32) arg0, 0x1C, -1, 0);
        func_020d0a84((s32) arg0);
        return;
    }
    if (arg0->unk_34 == 0x1C) {
        func_020d0a90((s32) arg0, 0x15, -1, 0);
        func_020d0a84((s32) arg0);
    }
}
