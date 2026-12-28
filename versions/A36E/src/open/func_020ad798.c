#include "m2c.h"

#include "globals.h"

extern u16 data_0212eee4[];

typedef struct {
    s16 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x2];
    s16 unk_08;
    u8 unk_0a[0x2];
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    u8 unk_08[0x6];
    s16 unk_0e;
} Obj;

s32 func_01ffdb08(s32);
s32 func_0202816c(s32);
s32 func_0209268c(void *, s32, s32);
s32 func_020ada98(s32, s32, s32);
s32 func_02091504(s32);
void func_02027bcc(s32, u16);
s32 func_020925c0(s32, s32, s32, s32);
s32 func_0208fddc(s32, s32, s32, s32, s32, s32);
s32 func_02091fe0(s32, s32, s32);
s32 func_02028174(s32);

void func_020ad798(s32 arg0, Unk1 *arg1) {
    s32 h;
    void *p;
    s16 f4;
    s16 mode;
    s16 idx;
    s16 v;

    h    = func_01ffdb08(((Obj *) data_021538c0)->unk_0e);
    p    = (void *) func_0202816c(h);
    f4   = arg1->unk_04;
    mode = ((Unk2 *) data_021538b8)->unk_00;
    v    = mode;
    switch (mode) {
        case 0:
            break;
        case 1:
            if (f4 >= 1 && f4 <= 3) {
                v = 2;
            }
            break;
        case 2:
            if (f4 >= 1 && f4 <= 3) {
                v = 3;
            } else {
                v = 1;
            }
            break;
        case 3:
            if (f4 >= 1 && f4 <= 3) {
                v = 4;
            } else {
                v = 2;
            }
            break;
        case 4:
            if (f4 >= 1 && f4 <= 3) {
                v = 5;
            } else {
                v = 3;
            }
            break;
        case 5:
            if (f4 < 1 || f4 > 3) {
                v = 4;
            }
            break;
    }
    if (v != mode) {
        func_0209268c(p, ((Obj *) data_021538c0)->unk_06, v);
    }
    func_02091504(func_020ada98(((Obj *) data_021538c0)->unk_06, ((Unk2 *) data_021538b8)->unk_00, f4));
    idx = f4 - 1;
    if (idx < 0 || idx >= 3) {
        idx = 3;
    }
    func_02027bcc(h, data_0212eee4[idx]);
    func_020925c0((s32) p, ((Obj *) data_021538c0)->unk_06, ((Unk2 *) data_021538b8)->unk_00, f4);
    switch (((Obj *) data_021538c0)->unk_06) {
        case 0:
            func_0208fddc((s32) p, ((Obj *) data_021538c0)->unk_06, ((Unk2 *) data_021538b8)->unk_00, f4, arg1->unk_08, 0);
            break;
        case 1:
            func_0208fddc((s32) p, ((Obj *) data_021538c0)->unk_06, ((Unk2 *) data_021538b8)->unk_00, f4, arg1->unk_0e,
                          arg1->unk_0c);
            break;
        case 2:
            func_0208fddc((s32) p, ((Obj *) data_021538c0)->unk_06, ((Unk2 *) data_021538b8)->unk_00, f4, arg1->unk_10, 0);
            break;
    }
    func_02091fe0((s32) p, (s32) data_0214b5d0 + 0x1c, (s32) data_0214b5d0 + 0x2c);
func_02126b0c:;
    func_02028174(h);
}
