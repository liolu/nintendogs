#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;
extern s32 data_021599a4[];
extern s32 data_0215999c[];
void func_02071340(void *arg0, s32 arg1);
void func_020a0b0c(s32 arg0) {
    s16 i;
    Obj *base;
    s32 *p;

    base = (Obj *) data_0215999c;
    if (data_021599a4[0] != 0) {
        func_02071340(data_021599a4, arg0);
    }
    p = (s32 *) ((u8 *) (s32 *) base + 0xc);
    i = 0;
    for (; i < 2; i = (s16) (i + 1)) {
        if (M2C_FIELD((u8 *) (s32 *) base + i * 4, s32 *, 0xc) != 0) {
            func_02071340(p, arg0);
        }
        p++;
    }
    base->unk_14 = -1;
}
