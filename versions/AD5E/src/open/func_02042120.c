#include "m2c.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
} Obj;

extern s32 data_0214daa0;
extern void *data_02159e9c;
extern void *data_0214daa4;
s32 func_020dcbf0(s32, s32);
s32 func_0200c360(s32, s32);
void func_020ca4f4(void *, void *);

void func_02042120(s32 arg0, s32 arg1) {
    s32 result;
    u16 v;
    Obj *p;

    result        = func_020dcbf0(arg0, 0);
    data_0214daa0 = result;
    func_020ca4f4((void *) arg1, (void *) result);
    v = *(u16 *) data_02159e9c;
    if (v == 0 || v == 0x11 || v == 8 || v == 0x10) {
        p         = (Obj *) ((s8 *) data_0214daa4);
        p->unk_60 = func_0200c360(arg0, arg1);
        func_020ca4f4((void *) arg1, (void *) M2C_FIELD((s8 *) data_0214daa4, s32 *, 0x60));
    }
}
