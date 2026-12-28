#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    u16 unk_28;
} Obj;
void func_02097de0(u16, s32, s32, s32, s32);
s32 func_020ae7bc(s32, s32);
void func_020aba20(void *arg0) {
    Obj *p;
    Unk1 *q;
    u16 id;
    s16 f;

    p  = (Obj *) ((u8 *) arg0 + 0x100);
    q  = (Unk1 *) ((u8 *) arg0 + 0x128);
    id = p->unk_28;
    if (id == 0xFFFF) {
        return;
    }
    f = q->unk_02;
    if (f != 0) {
        func_02097de0(id, q->unk_04, 0, (s32) func_020ae7bc, 1);
    } else {
        func_02097de0(id, q->unk_04, 0, (s32) func_020ae7bc, 0);
    }
    *(u16 *) (u8 *) q = 0xFFFF;
    q->unk_02         = 0;
    q->unk_04         = -1;
}
