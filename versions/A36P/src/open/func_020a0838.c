#include "m2c.h"

extern s32 *data_02141fb8;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
} Obj;
extern u8 data_021592b4[];
extern u8 data_02159074[];
extern s32 data_021592bc;
s32 func_020a36c0(s32 arg0);
s32 func_020708d0(s32 arg0);
void func_02070c18(s32 *arg0, s32 arg1);
s32 func_0207307c(void *arg0, s32 arg1);
void func_02070ac8(void **arg0, s32 arg1, s32 arg2);
void func_020a0838(s32 arg0, s32 arg1) {
    s32 v;
    Obj *base;
    u8 *p;
    s32 old;

    base                 = (Obj *) data_021592b4;
    old                  = base->unk_14;
    *(u16 *) (u8 *) base = (u16) arg0;
    base->unk_18         = arg1;
    if (old != -1) {
        v = func_020a36c0(arg0);
        p = (u8 *) base + 8;
        if (*(void **) p != NULL && func_020708d0((s32) p) != v) {
            func_02070c18((s32 *) p, (s32) data_02141fb8);
            func_0207307c(p, v);
        } else if (*(void **) p == NULL && v != 0xff) {
            func_0207307c(p, v);
        }
    }
    if (((Unk1 *) data_02159074)->unk_1c == 0) {
        return;
    }
    if (data_021592bc == 0) {
        return;
    }
    func_02070ac8((void **) &data_021592bc, 0, 0);
}
