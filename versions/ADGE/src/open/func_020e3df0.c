#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Obj;
extern void *data_02159fc4;
s32 func_0205ece8(s8 *buffer, s32 bufsz, const s8 *format, ...);
M2C_UNK func_0207e0d0(M2C_UNK);
void *func_02078714(void *, u32);
void func_020e3df0(void) {
    Obj *p = (Obj *) ((s8 *) data_02159fc4);
    s32 v;

    if (p->unk_00 == 0) {
        return;
    }
    v = p->unk_08;
    if (v == 0) {
        return;
    }
    if (v == 5) {
        return;
    }
    if (v == 6) {
        return;
    }
    p->unk_08 = 5;
}
