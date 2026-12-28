#include "m2c.h"

extern s32 *data_02142778;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
} Obj;
extern u8 data_0215999c[];
extern u8 data_02159758[];
extern s32 data_021599a4;
s32 func_020a3af4(s32 arg0);
s32 func_0207103c(s32 arg0);
void func_02071340(s32 *arg0, s32 arg1);
s32 func_020737a4(void *arg0, s32 arg1);
void func_02071234(void **arg0, s32 arg1, s32 arg2);
void func_020a0bcc(s32 arg0, s32 arg1) {
    s32 v;
    Obj *base;
    u8 *p;
    s32 old;

    base                 = (Obj *) data_0215999c;
    old                  = base->unk_14;
    *(u16 *) (u8 *) base = (u16) arg0;
    base->unk_18         = arg1;
    if (old != -1) {
        v = func_020a3af4(arg0);
        p = (u8 *) base + 8;
        if (*(void **) p != NULL && func_0207103c((s32) p) != v) {
            func_02071340((s32 *) p, (s32) data_02142778);
            func_020737a4(p, v);
        } else if (*(void **) p == NULL && v != 0xff) {
            func_020737a4(p, v);
        }
    }
    if (((Unk1 *) data_02159758)->unk_1c == 0) {
        return;
    }
    if (data_021599a4 == 0) {
        return;
    }
    func_02071234((void **) &data_021599a4, 0, 0);
}
