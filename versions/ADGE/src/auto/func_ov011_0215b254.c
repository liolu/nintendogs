#include "m2c.h"

typedef struct {
    u8 unk_00[0x80];
    u16 unk_80;
    u16 unk_82;
} Unk1;

typedef struct {
    u8 unk_00[0x874];
    s32 unk_874;
} Obj;

void func_020c9ad4(void *, s32);
extern u8 *data_ov011_0215b3c4;
extern volatile u16 data_0214d5fc[];

void func_ov011_0215b254(void *arg0) {
    Unk1 *b;
    s32 v;

    b = (Unk1 *) ((u8 *) arg0);
    v = ((Obj *) data_ov011_0215b3c4)->unk_874;
    if (v != 0) {
        if ((u16) (data_0214d5fc[1] & 0x40) != 0) {
            b->unk_80 = (u16) (b->unk_80 + 0x100);
            if (b->unk_80 == 0x4000) {
                b->unk_80 = 0x3F00U;
            }
        }
        if ((u16) (data_0214d5fc[1] & 0x80) != 0) {
            b->unk_80 = (u16) (b->unk_80 - 0x100);
            if (b->unk_80 == 0xC000) {
                b->unk_80 = 0xC100U;
            }
        }
        if ((u16) (data_0214d5fc[1] & 0x20) != 0) {
            b->unk_82 = (u16) (b->unk_82 - 0x200);
        }
        v = (u16) (data_0214d5fc[1] & 0x10);
        if (v != 0) {
            v                   = b->unk_82 + 0x200;
            b->unk_82 = (u16) v;
        }
    }
    func_020c9ad4(arg0, v);
}
