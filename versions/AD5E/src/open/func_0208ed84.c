#include "m2c.h"

extern s32 *data_0213ced4;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
} Obj;
extern u8 data_0215448c[];
extern u8 data_0215424c[];
extern s32 data_02154494;
s32 func_02091c0c(s32 arg0);
s32 func_02070c84(s32 arg0);
void func_02070f88(s32 *arg0, s32 arg1);
s32 func_020733c0(void *arg0, s32 arg1);
void func_02070e7c(void **arg0, s32 arg1, s32 arg2);
void func_0208ed84(s32 arg0, s32 arg1) {
    s32 v;
    Obj *base;
    u8 *p;
    s32 old;

    base                 = (Obj *) data_0215448c;
    old                  = base->unk_14;
    *(u16 *) (u8 *) base = (u16) arg0;
    base->unk_18         = arg1;
    if (old != -1) {
        v = func_02091c0c(arg0);
        p = (u8 *) base + 8;
        if (*(void **) p != NULL && func_02070c84((s32) p) != v) {
            func_02070f88((s32 *) p, (s32) data_0213ced4);
            func_020733c0(p, v);
        } else if (*(void **) p == NULL && v != 0xff) {
            func_020733c0(p, v);
        }
    }
    if (((Unk1 *) data_0215424c)->unk_1c == 0) {
        return;
    }
    if (data_02154494 == 0) {
        return;
    }
    func_02070e7c((void **) &data_02154494, 0, 0);
}
