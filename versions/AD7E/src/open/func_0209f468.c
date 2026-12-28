#include "m2c.h"

#include "globals.h"

extern s32 data_0213f5cc;
extern s32 data_0213f5c8;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0xc];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;

extern u16 data_021577e8;
extern s32 data_021577f8;
s32 func_01ffdb08(s32);
void func_0209ddb0(s32, s32 *);
s32 func_020281a0(s32);
void func_020a2b68(s32, s32 *, s32, s32, s32);
s32 func_02067ff0(s32);

void func_0209f468(s32 arg0, s32 arg1) {
    s32 t;
    s32 dst;
    s32 m;
    s32 w;
    s32 v;
    s32 th;

    dst = arg0;
    t   = func_01ffdb08(arg1);
    func_0209ddb0(t, (s32 *) (dst + 0xC));
    m = data_0213f5cc;
    w = func_020281a0(t);
    func_020a2b68(dst, (s32 *) (dst + 0xC), (s32) (((s64) w * m + 0x800) >> 12), 0, data_021577e8);
    ((Obj *) dst)->unk_04 = data_021577f8;
    th                    = ((s32 *) data_0215b878)[3];
    v                     = (s32) (((s64) ((Obj *) dst)->unk_00 * ((Obj *) dst)->unk_00 + 0x800) >> 12) +
        (s32) (((s64) ((Obj *) dst)->unk_08 * ((Obj *) dst)->unk_08 + 0x800) >> 12);
    if (func_02067ff0(v) > th) {
        if (((Obj *) dst)->unk_04 < 0x8000) {
            ((Obj *) dst)->unk_04 = 0x8000;
        }
    } else {
        if (((Obj *) dst)->unk_04 < 0x1000) {
            ((Obj *) dst)->unk_04 = 0x1000;
        }
    }
    ((Obj *) dst)->unk_18 = 0;
    ((Obj *) dst)->unk_1c = 0x1000;
    ((Obj *) dst)->unk_20 = 0;
    ((Obj *) dst)->unk_24 = data_0213f5c8;
}
