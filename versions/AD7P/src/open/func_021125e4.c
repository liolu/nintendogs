#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Obj;

typedef struct {
    u8 unk_00[0x294];
} PsgCh;

static inline PsgCh *GetPsgCh(s32 idx) {
    return (PsgCh *) ((u8 *) data_0215bd78 + 0x1df0) + idx;
}

s32 func_0210f21c(s32, u8 *);
void func_021137a0(s32, void *);
void func_021135ac(s32, void *);
void *func_02006be8(void *);
void func_021125e4(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    a = func_0210f21c(arg0, data_02149314);
    b = func_0210f21c(arg0, data_02149320);
    c = func_0210f21c(arg0, data_0214932c);
    d = func_0210f21c(arg0, data_0214933c);

    {
        PsgCh *q = GetPsgCh(3);

        if (a == 0) {
            ((Obj *) q)->unk_04 = 0;
        } else {
            ((Obj *) q)->unk_04 = a;
        }
    }
    func_021137a0(3, (void *) b);

    {
        PsgCh *q = GetPsgCh(3);

        if (d == 0) {
            ((Obj *) q)->unk_10 = 0;
            ((Obj *) q)->unk_00 = 0;
        } else {
            ((Obj *) q)->unk_10 = M2C_FIELD(func_02006be8((void *) d), s32 *, 0xC);
            ((Obj *) q)->unk_00 = 1;
        }
    }
    func_021135ac(3, (void *) c);

    {
        PsgCh *q = GetPsgCh(1);

        if (a == 0) {
            ((Obj *) q)->unk_04 = 0;
        } else {
            ((Obj *) q)->unk_04 = a;
        }
    }
    func_021137a0(1, (void *) b);

    {
        PsgCh *q = GetPsgCh(1);

        if (d == 0) {
            ((Obj *) q)->unk_10 = 0;
            ((Obj *) q)->unk_00 = 0;
        } else {
            ((Obj *) q)->unk_10 = M2C_FIELD(func_02006be8((void *) d), s32 *, 0xC);
            ((Obj *) q)->unk_00 = 1;
        }
    }
    func_021135ac(1, (void *) c);
}
