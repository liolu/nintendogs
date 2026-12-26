#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x18];
    u16 unk_1c;
    u8 unk_1e[0x2];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    s32 unk_14;
} Obj;
extern void *data_02159e74;
void func_020ec470(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020e3e2c(s32 arg0);
s32 func_01ffdb08(s32 arg0);
s32 func_020b0f74(s32 arg0, s32 arg1);
void func_020afb54(s32 arg0, s32 arg1);
void func_020dab18(void) {
    s32 i;
    s8 *p;
    Unk1 *q;

    p = (s8 *) data_02159e74 + 4;
    for (i = 0; i < 0x18; i++, p += 0x1B8) {
        if (((Obj *) p)->unk_04 != 0 && ((Obj *) p)->unk_08 == 0) {
            q = (Unk1 *) (p + 0x18);
            if (q->unk_20 != 0) {
                q->unk_20 = 0;
                func_020ec470(q->unk_00, ((Obj *) p)->unk_10, q->unk_1c << 5,
                              ((Obj *) p)->unk_14);
            }
        }
    }
}
