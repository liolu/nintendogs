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
    return (PsgCh *) ((u8 *) data_0215ec98 + 0x1df0) + idx;
}

s32 func_021111c0(s32, u8 *);
void func_021155e8(s32, void *);
void func_021153f4(s32, void *);
void *func_02089cac(void *);
void func_0211442c(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    a = func_021111c0(arg0, data_0214ae84);
    b = func_021111c0(arg0, data_0214ae90);
    c = func_021111c0(arg0, data_0214ae9c);
    d = func_021111c0(arg0, data_0214aeac);

    {
        PsgCh *q = GetPsgCh(3);

        if (a == 0) {
            ((Obj *) q)->unk_04 = 0;
        } else {
            ((Obj *) q)->unk_04 = a;
        }
    }
    func_021155e8(3, (void *) b);

    {
        PsgCh *q = GetPsgCh(3);

        if (d == 0) {
            ((Obj *) q)->unk_10 = 0;
            ((Obj *) q)->unk_00 = 0;
        } else {
            ((Obj *) q)->unk_10 = M2C_FIELD(func_02089cac((void *) d), s32 *, 0xC);
            ((Obj *) q)->unk_00 = 1;
        }
    }
    func_021153f4(3, (void *) c);

    {
        PsgCh *q = GetPsgCh(1);

        if (a == 0) {
            ((Obj *) q)->unk_04 = 0;
        } else {
            ((Obj *) q)->unk_04 = a;
        }
    }
    func_021155e8(1, (void *) b);

    {
        PsgCh *q = GetPsgCh(1);

        if (d == 0) {
            ((Obj *) q)->unk_10 = 0;
            ((Obj *) q)->unk_00 = 0;
        } else {
            ((Obj *) q)->unk_10 = M2C_FIELD(func_02089cac((void *) d), s32 *, 0xC);
            ((Obj *) q)->unk_00 = 1;
        }
    }
    func_021153f4(1, (void *) c);
}
