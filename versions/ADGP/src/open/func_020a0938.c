#include "m2c.h"

extern s32 *data_02141ee4;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
} Obj;
extern u8 data_02159118[];
extern u8 data_02158ed8[];
extern s32 data_02159120;
s32 func_020a3860(s32 arg0);
s32 func_02071068(s32 arg0);
void func_0207136c(s32 *arg0, s32 arg1);
s32 func_020737d0(void *arg0, s32 arg1);
void func_02071260(void **arg0, s32 arg1, s32 arg2);
void func_020a0938(s32 arg0, s32 arg1) {
    s32 v;
    Obj *base;
    u8 *p;
    s32 old;

    base                 = (Obj *) data_02159118;
    old                  = base->unk_14;
    *(u16 *) (u8 *) base = (u16) arg0;
    base->unk_18         = arg1;
    if (old != -1) {
        v = func_020a3860(arg0);
        p = (u8 *) base + 8;
        if (*(void **) p != NULL && func_02071068((s32) p) != v) {
            func_0207136c((s32 *) p, (s32) data_02141ee4);
            func_020737d0(p, v);
        } else if (*(void **) p == NULL && v != 0xff) {
            func_020737d0(p, v);
        }
    }
    if (((Unk1 *) data_02158ed8)->unk_1c == 0) {
        return;
    }
    if (data_02159120 == 0) {
        return;
    }
    func_02071260((void **) &data_02159120, 0, 0);
}
