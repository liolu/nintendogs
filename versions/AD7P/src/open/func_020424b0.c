#include "m2c.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
} Obj;

extern s32 data_0214fc84;
extern void *data_02159b14;
extern void *data_0214fc88;
s32 func_020abad0(s32, s32);
s32 func_0200c3e0(s32, s32);
void func_0208f4dc(void *, void *);

void func_020424b0(s32 arg0, s32 arg1) {
    s32 result;
    u16 v;
    Obj *p;

    result        = func_020abad0(arg0, 0);
    data_0214fc84 = result;
    func_0208f4dc((void *) arg1, (void *) result);
    v = *(u16 *) data_02159b14;
    if (v == 0 || v == 0x11 || v == 8 || v == 0x10) {
        p         = (Obj *) ((s8 *) data_0214fc88);
        p->unk_60 = func_0200c3e0(arg0, arg1);
        func_0208f4dc((void *) arg1, (void *) M2C_FIELD((s8 *) data_0214fc88, s32 *, 0x60));
    }
}
