#include "m2c.h"

extern s32 *data_02144214;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
} Obj;
extern u8 data_0215c8c4[];
extern u8 data_0215c680[];
extern s32 data_0215c8cc;
s32 func_020a48c8(s32 arg0);
s32 func_0206c09c(s32 arg0);
void func_0206c3a0(s32 *arg0, s32 arg1);
s32 func_0206e804(void *arg0, s32 arg1);
void func_0206c294(void **arg0, s32 arg1, s32 arg2);
void func_020a1a40(s32 arg0, s32 arg1) {
    s32 v;
    Obj *base;
    u8 *p;
    s32 old;

    base                 = (Obj *) data_0215c8c4;
    old                  = base->unk_14;
    *(u16 *) (u8 *) base = (u16) arg0;
    base->unk_18         = arg1;
    if (old != -1) {
        v = func_020a48c8(arg0);
        p = (u8 *) base + 8;
        if (*(void **) p != NULL && func_0206c09c((s32) p) != v) {
            func_0206c3a0((s32 *) p, (s32) data_02144214);
            func_0206e804(p, v);
        } else if (*(void **) p == NULL && v != 0xff) {
            func_0206e804(p, v);
        }
    }
    if (((Unk1 *) data_0215c680)->unk_1c == 0) {
        return;
    }
    if (data_0215c8cc == 0) {
        return;
    }
    func_0206c294((void **) &data_0215c8cc, 0, 0);
}
