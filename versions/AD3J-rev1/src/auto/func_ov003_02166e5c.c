/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x490];
    s32 unk_490;
} Obj;

void func_0203e280(void *, s32, s32);
s32 func_02034c88(void *);
void func_02026420(void *);
void func_02026420(void *);

void func_ov003_02166e5c(void *arg0) {
    Obj *a;
    u32 v;
    u16 idx;
    s32 t;

    a              = (Obj *) arg0;
    v              = *data_0214b484 * 0x10DCD + 1;
    idx            = (u16) (((u32) (v << 16)) >> 29);
    *data_0214b484 = v;
    switch (idx) {
        case 0:
            func_0203e280(arg0, 0, 0x111);
            t = func_02034c88(arg0);
            func_0203e280(arg0, 3, t);
            func_02026420(arg0);
            a->unk_490 = 1;
            return;
        case 1:
            func_0203e280(arg0, 0x0, 0x17f);
            func_0203e280(arg0, 3, 0);
            func_02026420(arg0);
            a->unk_490 = 2;
            return;
        case 5:
            func_0203e280(arg0, 0, 0x164);
            func_0203e280(arg0, 3, 0);
            func_02025dfc(arg0);
            a->unk_490 = 6;
            return;
        case 6:
            func_0203e280(arg0, 0x0, 0x167);
            func_0203e280(arg0, 3, 0);
            func_02026420(arg0);
            a->unk_490 = 7;
            return;
        case 7:
            func_0203e280(arg0, 0, 0x168);
            func_0203e280(arg0, 3, 0);
            func_02026420(arg0);
            a->unk_490 = 8;
            return;
        default:
            break;
    }
}
