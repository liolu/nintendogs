#include "m2c.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
} Obj;

extern s32 data_0214f460;
extern void *data_0215942c;
extern void *data_0214f464;
s32 func_020ab6e0(s32, s32);
s32 func_0200c370(s32, s32);
void func_0208f588(void *, void *);

void func_02042440(s32 arg0, s32 arg1) {
    s32 result;
    u16 v;
    Obj *p;

    result        = func_020ab6e0(arg0, 0);
    data_0214f460 = result;
    func_0208f588((void *) arg1, (void *) result);
    v = *(u16 *) data_0215942c;
    if (v == 0 || v == 0x11 || v == 8 || v == 0x10) {
        p         = (Obj *) ((s8 *) data_0214f464);
        p->unk_60 = func_0200c370(arg0, arg1);
        func_0208f588((void *) arg1, (void *) M2C_FIELD((s8 *) data_0214f464, s32 *, 0x60));
    }
}
