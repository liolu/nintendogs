#include "m2c.h"

#include "globals.h"

extern s32 data_0213a894;
extern s32 data_0213a890;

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

extern u16 data_0214b6b4;
extern s32 data_0214b6c4;
s32 func_01ffda04(s32);
void func_0207813c(s32, s32 *);
s32 func_02031a70(s32);
void func_0207c888(s32, s32 *, s32, s32, s32);
s32 func_02098c44(s32);

void func_020797f4(s32 arg0, s32 arg1) {
    s32 t;
    s32 dst;
    s32 m;
    s32 w;
    s32 v;
    s32 th;

    dst = arg0;
    t   = func_01ffda04(arg1);
    func_0207813c(t, (s32 *) (dst + 0xC));
    m = data_0213a894;
    w = func_02031a70(t);
    func_0207c888(dst, (s32 *) (dst + 0xC), (s32) (((s64) w * m + 0x800) >> 12), 0, data_0214b6b4);
    ((Obj *) dst)->unk_04 = data_0214b6c4;
    th                    = ((s32 *) data_021554ac)[3];
    v                     = (s32) (((s64) ((Obj *) dst)->unk_00 * ((Obj *) dst)->unk_00 + 0x800) >> 12) +
        (s32) (((s64) ((Obj *) dst)->unk_08 * ((Obj *) dst)->unk_08 + 0x800) >> 12);
    if (func_02098c44(v) > th) {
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
    ((Obj *) dst)->unk_24 = data_0213a890;
}
