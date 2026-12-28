#include "m2c.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
} Obj;

extern s32 data_02151e80;
extern void *data_0215ca3c;
extern void *data_02151e84;
s32 func_020ac8a4(s32, s32);
s32 func_02007440(s32, s32);
void func_0208fd88(void *, void *);

void func_0203d510(s32 arg0, s32 arg1) {
    s32 result;
    u16 v;
    Obj *p;

    result        = func_020ac8a4(arg0, 0);
    data_02151e80 = result;
    func_0208fd88((void *) arg1, (void *) result);
    v = *(u16 *) data_0215ca3c;
    if (v == 0 || v == 0x11 || v == 8 || v == 0x10) {
        p         = (Obj *) ((s8 *) data_02151e84);
        p->unk_60 = func_02007440(arg0, arg1);
        func_0208fd88((void *) arg1, (void *) M2C_FIELD((s8 *) data_02151e84, s32 *, 0x60));
    }
}
