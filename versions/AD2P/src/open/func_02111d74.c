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
    return (PsgCh *) ((u8 *) data_0215bca8 + 0x1DEC) + idx;
}

s32 func_0210e9b4(s32, u8 *);
void func_02112f94(s32, void *);
void func_02112da0(s32, void *);
void *func_02006b78(void *);
void func_02111d74(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;

    a = func_0210e9b4(arg0, data_02148a24);
    b = func_0210e9b4(arg0, data_02148a30);
    c = func_0210e9b4(arg0, data_02148a3c);
    d = func_0210e9b4(arg0, data_02148a4c);

    {
        PsgCh *q = GetPsgCh(3);

        if (a == 0) {
            ((Obj *) q)->unk_04 = 0;
        } else {
            ((Obj *) q)->unk_04 = a;
        }
    }
    func_02112f94(3, (void *) b);

    {
        PsgCh *q = GetPsgCh(3);

        if (d == 0) {
            ((Obj *) q)->unk_10 = 0;
            ((Obj *) q)->unk_00 = 0;
        } else {
            ((Obj *) q)->unk_10 = M2C_FIELD(func_02006b78((void *) d), s32 *, 0xC);
            ((Obj *) q)->unk_00 = 1;
        }
    }
    func_02112da0(3, (void *) c);

    {
        PsgCh *q = GetPsgCh(1);

        if (a == 0) {
            ((Obj *) q)->unk_04 = 0;
        } else {
            ((Obj *) q)->unk_04 = a;
        }
    }
    func_02112f94(1, (void *) b);

    {
        PsgCh *q = GetPsgCh(1);

        if (d == 0) {
            ((Obj *) q)->unk_10 = 0;
            ((Obj *) q)->unk_00 = 0;
        } else {
            ((Obj *) q)->unk_10 = M2C_FIELD(func_02006b78((void *) d), s32 *, 0xC);
            ((Obj *) q)->unk_00 = 1;
        }
    }
    func_02112da0(1, (void *) c);
}
